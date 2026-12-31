
/* ==== FUN_0041e84c @ 0041e84c ==== 
 * signature: undefined __register FUN_0041e84c(void)
 * body: 0041e84c-0041e8d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e84c(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar2 = _DAT_00484858 == 0;
  _DAT_00484858 = _DAT_00484858 + -1;
  if (bVar2) {
    FUN_0041d360();
    FUN_00405aac(FUN_0041e5d4);
    piVar1 = FUN_0040d968((int *)&DAT_0040816c,'\x01',extraout_ECX);
    if (piVar1 != (int *)0x0) {
      piVar1 = piVar1 + 0xb;
    }
    FUN_00405c30(&DAT_0048484c,piVar1);
    DAT_00484860 = FUN_00416afc((int *)&DAT_004166e4,'\x01',extraout_ECX_00);
    DAT_0048485c = FUN_00417c24((int *)&DAT_004156d0,'\x01',extraout_ECX_01);
    DAT_00484868 = FUN_00417c24((int *)&DAT_004156d0,'\x01',extraout_ECX_02);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


