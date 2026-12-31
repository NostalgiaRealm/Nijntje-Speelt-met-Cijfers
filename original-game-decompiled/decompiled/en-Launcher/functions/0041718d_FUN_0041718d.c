
/* ==== FUN_0041718d @ 0041718d ==== 
 * signature: undefined __register FUN_0041718d(undefined * * param_1)
 * body: 0041718d-0041718f
 */

void FUN_0041718d(undefined **param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  
  pcStack_c = (code *)0x4171a0;
  FUN_00416dac(DAT_00484860);
  pcStack_10 = thunk_FUN_00403bcc;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  while( true ) {
    uVar1 = FUN_00416dd0(DAT_00484860,(int)param_1);
    if ((char)uVar1 != '\0') break;
    FUN_00416db8(DAT_00484860,(int)param_1);
    if (param_1 == &PTR_FUN_0041577c) break;
    param_1 = (undefined **)FUN_00403404((int)param_1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004171fc;
  pcStack_10 = (code *)0x4171f4;
  FUN_00416e64(DAT_00484860);
  return;
}


