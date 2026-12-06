/*+++ abstraction ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/**
 * @file      mymodule.c
 * @brief     モジュール処理本体
 * @details   モジュールの内部処理を実装する。
 * @ingroup   mymodule
 *
 * @par ドメイン
 *            APL
 *
 * @author    agawa
 * @date      YYYY.MM.DD
 * @copyright (c) 20XX agawa
 *
 * @par 改訂履歴
 * | 日付       | 内容             |
 * |------------|------------------|
 * | YYYY.MM.DD | 新規作成         |
 *
 */

/*+++ include ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
#include "../../inc/common.h"

#if ( gu8_PRT_LOG_SETTING == gu8_PRT_LOG_VALID )
#include "../../ss/debug/log/print_log.h"
#endif

#include "mymodule.h"

/** @addtogroup mymodule
 *  @{
 */
 
/*+++ external variable, macros ++++++++++++++++++++++++++++++++++++++++++++++*/
/**
 * @name 外部公開変数・定数定義
 * @{
 */
 
/** @detail 和名 lsb=-,unit=- */
uint8 gu8SalAcelPct;


/** @} */

/*+++ internal variable, macros ++++++++++++++++++++++++++++++++++++++++++++++*/
/**
 * @name 内部公開変数・定数定義
 * @{
 */

/** @brief モジュールパーセント前回値 */
/** @detail [詳細] */
static uint8 su8ModuleThlPctO;

/** @} */

/*+++ internal function prototype ++++++++++++++++++++++++++++++++++++++++++++*/
/**
 * @name 内部公開関数プロトタイプ宣言
 * @{
 */
 
/** @brief  モジュール関数 */
static uint8 su8ModuleFunction( uint8 t_u8Val );

/** @} */

/*+++ external function ++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/**
 * @name 外部公開関数定義
 * @{
 */
 
/**
 * @details [詳細]
 *
 */
void
g_vdModuleInit( void )
{
    su8ModuleThlPctO   = (uint8)0;
}

/**
 * @details [詳細]
 */
 
void
g_vdModuleMainFunction( void )
{

}

/*
 * @details [詳細]
 *
 * @param[in] [引数] [概要]
 *
 * @return  [返り値概要]
 */
uint8
g_vdModuleSetMode( uint8 tu8Mode )
{

}

/** @} */

/*+++ internal function ++++++++++++++++++++++++++++++++++++++++++++++++++++++*/
/**
 * @name 内部公開関数定義
 * @{
 */
 
/**
 * @details [詳細]
 *
 * @param[in] [引数] [概要]
 *
 * @return  [返り値概要]
 */
static uint8
su8ModuleFunction( uint8 tu8Mode )
{

}

/**
 * @details [詳細]
 *
 */
static void
s_vdModuleUpdate( void )
{

}

/** @} */

/** @} */  /* end of addtogroup mymodule */

/*+++ end of file ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++*/