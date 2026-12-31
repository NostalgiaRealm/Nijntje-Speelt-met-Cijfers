
/* ==== FUN_0047fd52 @ 0047fd52 ==== 
 * signature: undefined __register FUN_0047fd52(int * param_1)
 * body: 0047fd52-0047fdc8
 */

void FUN_0047fd52(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0047fd10(param_1);
  FUN_0046db00(param_1[0xbe],'\x01');
  FUN_004044d4(&local_8,(undefined4 *)param_1[0xc4],(undefined4 *)"_Show");
  FUN_0047fec0((int)param_1,local_8,1);
  if (param_1[0xc5] != 0) {
    FUN_0042cb94(param_1[0xbf],'\x01');
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0047fdd0;
  pcStack_14 = (code *)0x47fdc8;
  FUN_004041c8(&local_8);
  return;
}


