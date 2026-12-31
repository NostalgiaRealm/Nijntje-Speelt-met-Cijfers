
/* ==== FUN_0042e1a8 @ 0042e1a8 ==== 
 * signature: undefined __register FUN_0042e1a8(uint * param_1)
 * body: 0042e1a8-0042e1e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e1a8(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484af4 = _DAT_00484af4 + 1;
  if (_DAT_00484af4 == 0) {
    FUN_00404c9c((int *)&PTR_DAT_00482a28,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


