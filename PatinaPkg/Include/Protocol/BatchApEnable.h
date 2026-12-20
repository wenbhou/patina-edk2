/** @file
  Selected AP batch-enable protocol for the Patina DXE Core.

  SPDX-License-Identifier: Apache-2.0
**/

#ifndef PATINA_BATCH_AP_ENABLE_PROTOCOL_H_
#define PATINA_BATCH_AP_ENABLE_PROTOCOL_H_

#include <Uefi.h>

#define PATINA_BATCH_AP_ENABLE_PROTOCOL_GUID \
  { 0x01a29145, 0x1927, 0x78e6, { 0x97, 0x7a, 0x01, 0x09, 0x40, 0x4a, 0x67, 0x25 } }
#define PATINA_BATCH_AP_ENABLE_PROTOCOL_REVISION  1

typedef struct _PATINA_BATCH_AP_ENABLE_PROTOCOL PATINA_BATCH_AP_ENABLE_PROTOCOL;

/**
  Synchronously batch-enable the selected disabled non-BSP APs.
  Success means all selected APs are ready. Failure may leave a subset enabled;
  callers must not automatically retry after a partial failure.
**/
typedef
EFI_STATUS
(EFIAPI *PATINA_BATCH_ENABLE_APS)(
  IN PATINA_BATCH_AP_ENABLE_PROTOCOL  *This,
  IN UINTN                            Count,
  IN CONST UINTN                      *ProcessorNumbers
  );

struct _PATINA_BATCH_AP_ENABLE_PROTOCOL {
  UINT64                    Revision;
  PATINA_BATCH_ENABLE_APS    BatchEnableAPs;
};

extern EFI_GUID  gPatinaBatchApEnableProtocolGuid;

#endif
