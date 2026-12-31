
/* ==== FUN_00424c58 @ 00424c58 ==== 
 * signature: undefined __register FUN_00424c58(int * param_1)
 * body: 00424c58-00424d36;00424d3e-00424d42
 */

void FUN_00424c58(int *param_1)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  HPALETTE pHVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1[0x16] != 0) {
    puStack_14 = (undefined1 *)0x424c76;
    FUN_004215b0((int)param_1);
    pcStack_18 = thunk_FUN_00403bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_00426060((int *)param_1[0x16],extraout_EDX,extraout_ECX);
    FUN_00424ad4(*(int *)(*(int *)(param_1[0x16] + 0x28) + 8));
    FUN_00426160(param_1[0x16]);
    hdc = CreateCompatibleDC((HDC)0x0);
    pvVar1 = *(HGDIOBJ *)(*(int *)(param_1[0x16] + 0x28) + 8);
    if (pvVar1 == (HGDIOBJ)0x0) {
      param_1[0x17] = 0;
    }
    else {
      pvVar1 = SelectObject(hdc,pvVar1);
      param_1[0x17] = (int)pvVar1;
    }
    pHVar2 = *(HPALETTE *)(*(int *)(param_1[0x16] + 0x28) + 0x10);
    if (pHVar2 == (HPALETTE)0x0) {
      param_1[0x18] = 0;
    }
    else {
      pHVar2 = SelectPalette(hdc,pHVar2,-1);
      param_1[0x18] = (int)pHVar2;
      RealizePalette(hdc);
    }
    FUN_004219a4(param_1,(int)hdc);
    FUN_00417cf4(DAT_00482760,(int)param_1);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x424d3e;
    pcStack_18 = (code *)0x424d36;
    FUN_0042181c((int)param_1);
    return;
  }
  return;
}


