
/* ==== FUN_00424bb8 @ 00424bb8 ==== 
 * signature: undefined __register FUN_00424bb8(int * param_1)
 * body: 00424bb8-00424c4b;00424c53-00424c56
 */

void FUN_00424bb8(int *param_1)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[1] != 0) {
    puStack_10 = (undefined1 *)0x424bd5;
    FUN_004215b0((int)param_1);
    pcStack_14 = thunk_FUN_00403bcc;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    if ((HGDIOBJ)param_1[0x17] != (HGDIOBJ)0x0) {
      puStack_10 = &stack0xfffffffc;
      SelectObject((HDC)param_1[1],(HGDIOBJ)param_1[0x17]);
    }
    if ((HPALETTE)param_1[0x18] != (HPALETTE)0x0) {
      SelectPalette((HDC)param_1[1],(HPALETTE)param_1[0x18],-1);
    }
    hdc = (HDC)param_1[1];
    FUN_004219a4(param_1,0);
    DeleteDC(hdc);
    FUN_00417d90(DAT_00482760,(int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x424c53;
    pcStack_14 = (code *)0x424c4b;
    FUN_0042181c((int)param_1);
    return;
  }
  return;
}


