/* APP */
/* ボタンが押されたら、SalSevSetTrgtをコール */
void AppRgdrMot( void )
{
    if ( soward_btn == (uint8)ON )
    {
        /* 第一引数：uint8 ID         */
        /* 第二引数：uint16 angle     */
        /* 第三引数：uint16 velocity  */
                           /* 部位ID,   目標角度, 角速度(度/秒) */
        gvdSalRgdrSrvSetTrgt( ID_WAIST, 90U,      30U );
    }
}

/* SAL */
void gvdSalRgdrSrvSetTrgt( uint8 id, uint16 angle, uint16 angvel )
{
    moveFlg    = ON;    /* サーボ動作フラグを動作中に */
    moveReq    = ON;    /* サーボ動作要求を要求ありに */
    currentPos = 0;     /* 現在角度を0度に */
    targetPos  = angle; /* 目標角度を第一引数の値に設定 */
    setvel     = angvel /* 角速度を第二引数の値に設定   */
}







