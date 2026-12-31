
/* ==== FUN_0047fde4 @ 0047fde4 ==== 
 * signature: undefined __register FUN_0047fde4(int param_1, undefined4 param_2, undefined4 param_3, int param_4, char param_5, int param_6)
 * body: 0047fde4-0047fe9f
 */

void FUN_0047fde4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5,
                 int param_6)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (*(char *)(*(int *)(param_1 + 0x308) + 4) == '\0') {
    if (param_6 == 0) {
      FUN_004044d4(&local_10,*(undefined4 **)(param_1 + 0x310),(undefined4 *)"_Click");
      FUN_0047fec0(param_1,local_10,1);
    }
    else if (param_5 == '\0') {
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_004044d4(&local_c,*(undefined4 **)(param_6 + 0x54),(undefined4 *)"_Click");
      FUN_0047fec0(param_1,local_c,1);
    }
    else {
      pcStack_1c = (code *)&stack0xfffffffc;
      piVar1 = FUN_00480320(param_1,param_6,param_4);
      if (piVar1 != (int *)0x0) {
        FUN_004044d4(&local_8,(undefined4 *)piVar1[3],(undefined4 *)"_Click");
        FUN_0047fec0(param_1,local_8,1);
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0047fea7;
  pcStack_20 = (code *)0x47fe9f;
  FUN_004041ec(&local_10,3);
  return;
}


