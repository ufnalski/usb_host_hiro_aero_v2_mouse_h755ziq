/**
 ******************************************************************************
 * @file    usbh_hid_mouse.h
 * @author  MCD Application Team
 * @brief   This file contains all the prototypes for the usbh_hid_mouse.c
 ******************************************************************************
 * @attention
 *
 * Copyright (c) 2015 STMicroelectronics.
 * All rights reserved.
 *
 * This software is licensed under terms that can be found in the LICENSE file
 * in the root directory of this software component.
 * If no LICENSE file comes with this software, it is provided AS-IS.
 *
 ******************************************************************************
 */

/* Define to prevent recursive  ----------------------------------------------*/
#ifndef __USBH_HID_MOUSE_H
#define __USBH_HID_MOUSE_H

#ifdef __cplusplus
extern "C"
{
#endif

/* Includes ------------------------------------------------------------------*/
#include "usbh_hid.h"

/** @addtogroup USBH_LIB
 * @{
 */

/** @addtogroup USBH_CLASS
 * @{
 */

/** @addtogroup USBH_HID_CLASS
 * @{
 */

/** @defgroup USBH_HID_MOUSE
 * @brief This file is the Header file for usbh_hid_mouse.c
 * @{
 */

/** @defgroup USBH_HID_MOUSE_Exported_Types
 * @{
 */

typedef struct _HID_MOUSE_Info  // X and Y have 12-bit resolution
{
	uint8_t x_lsb;
	uint8_t x_msb; /* nibble!!! https://en.wikipedia.org/wiki/Nibble */
	uint8_t y_lsb; /* nibble!!! */
	uint8_t y_msb;
	uint8_t buttons[5];
	uint8_t scroll;
}
HID_MOUSE_Info_TypeDef;

/**
 * @}
 */

/** @defgroup USBH_HID_MOUSE_Exported_Defines
 * @{
 */
#ifndef USBH_HID_MOUSE_REPORT_SIZE
#define USBH_HID_MOUSE_REPORT_SIZE                       0x8U
#endif /* USBH_HID_MOUSE_REPORT_SIZE */
/**
 * @}
 */

/** @defgroup USBH_HID_MOUSE_Exported_Macros
 * @{
 */
/**
 * @}
 */

/** @defgroup USBH_HID_MOUSE_Exported_Variables
 * @{
 */
/**
 * @}
 */

/** @defgroup USBH_HID_MOUSE_Exported_FunctionsPrototype
 * @{
 */
USBH_StatusTypeDef USBH_HID_MouseInit(USBH_HandleTypeDef *phost);
HID_MOUSE_Info_TypeDef *USBH_HID_GetMouseInfo(USBH_HandleTypeDef *phost);

/**
 * @}
 */

#ifdef __cplusplus
}
#endif

#endif /* __USBH_HID_MOUSE_H */

/**
 * @}
 */

/**
 * @}
 */

/**
 * @}
 */

/**
 * @}
 */

