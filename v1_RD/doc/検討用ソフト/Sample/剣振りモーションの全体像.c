/******************************************************************/
/* 剣を振るモーションの検討                                       */
/******************************************************************/
/* APP */
/* ボタンが押されたら、gvdSalJntCtlSetをコール */
void AppRgdrMot( void )
{
    if ( soward_btn == (uint8)ON )
    {
                      /* 部位ID,   目標角度, 角速度(度/秒) */
        gvdSalJntCtlSet( ID_WAIST, 90U,      30U );
    }
}

/* ▼▼▼ */

/* SAL 下記2関数は同一モジュール*/
/* CtlSetで動作フラグを立て，定期処理で演算する */
void gvdSalJntCtlSet( uint8 id, uint16 angle, uint16 angvel )
{
    /* サーボ不動作時，動作要求 */
    if ( moveFlg == OFF )
    {
        moveFlg    = ON;      /* サーボ動作フラグを動作中に */
        /* currentPos = 0; */ /* 現在角度は更新しない */
        targetPos  = angle;   /* 目標角度を第一引数の値に設定 */
        setvel     = angvel   /* 角速度を第二引数の値に設定   */
    }
}

/* gvdSalJntCtlSetで立つフラグを周期関数で監視する． */
/* 調停結果をDrv関数をidと角度を指定して渡す． */
void gvdSalJntCtl16msout( void )
{
    /* 目標-現在角度の差を求める．省略 */

    /* 角速度から今回の移動角度を計算．                         */
    /* たぶん複雑になりそう．端数は保存して持ち越す方式にする． */

    /* 移動方向を判断する．これも省略 */

    /* 現在角度を計算する．これも省略 */

    /* 目標角度を過ぎる問題があると思う これも省略 */

    /* Drvに現在角度を渡す． */

    /* 動かしたいIDと，動かしてほしい角度まで指定．    */
    /* n回目の16ms定期→id=2に0.42度まで動いてほしい   */
    /* n+1回目の16ms定期→id=2に0.84度まで動いてほしい */
    gvdDrvRgdrSrvSetTrgt( id, pos );
}

/* ▼▼▼ */

/* Drv 論理IDから物理サーボを特定する． */
/* 動かしたい角度を，PWMパルス幅に変換する */
gvdDrvRgdrSrvSetTrgt( uint8 id, uint16 trgtPos )
{
    /* 論理IDをサーボIDに変換する */
    1, IOA_ID_DRV1 /* 論理ID1はサーボ1に接続 */
    2. 0           /* 論理ID2はサーボ未搭載のため0 */

    /* 角度とPWMのON時間のmapを作る */
    /* 角度,  PWMON時間 */
       0,     1000us,
       45,    1250us,
       90,    1500us,
       135,   1750us,
       1800,  2000us

    /* サーボの仕様 */
    /* PWM周期：20ms */
    /* ON時間:1000-2000us */

    /* IOAにPWM出力を依頼 */
    /* ただ，周期の指定については，要検討 */
    gvdIoaApiSetPwmWidth( id, period, pluseTime );
}

/* ▼▼▼ */

/* IOA 抽象PWM を実際のマイコンの出力に変換 */
/* シミュレーション or MCAL の分岐があるので，IOA層は薄く設計 */
gvdIoaApiSetPwmWidth( id , pluseTime )
{
    /* シミュレーション OR MCALの関数をコールして出力を依頼 */
}
 
/******************************************************************/
/* ボタンの検討                                                   */
/******************************************************************/
/* APP */
/* ボタンが押されたら、gvdSalJntCtlSetをコール */
void AppRgdrMot( void )
{
    if ( gu8SalAtk1SwSts == (uint8)ON )
    {
        /* ボタンが押された場合の処理 */
    }
}

/* SAL  */
void gvdSalAtkSw116msin( void )
{
    /* DRVからボタン状態を取得 */
    btn = gvdDrvRgdrBtnGet( id )
    /* 補正とともにフラグを立てる */
    gu8SalAtk1SwSts = btn
}

/* DRV */
void gvdDrvRgdrBtnGet( uint8 id )
{
    gu8IoaApiGetDigin( id );
}

/* IOA */
void gu8IoaApiGetDigin( uint id )
{
    gvdMcalGpioRead( );
}

