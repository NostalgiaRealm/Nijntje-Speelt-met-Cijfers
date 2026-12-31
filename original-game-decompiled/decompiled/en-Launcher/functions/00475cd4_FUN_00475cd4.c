
/* ==== FUN_00475cd4 @ 00475cd4 ==== 
 * signature: undefined __register FUN_00475cd4(int * param_1, char param_2, undefined4 * param_3)
 * body: 00475cd4-00475d7e
 */

void FUN_00475cd4(int *param_1,char param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_24 = (code *)0x475ce6;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_24 = (code *)0x475cf7;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404678((int)param_3);
  pcStackY_28 = thunk_FUN_00403bcc;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00403448(local_8,'\0',extraout_ECX_00);
  *(undefined1 *)(local_8 + 3) = 0;
  FUN_0040421c(local_8 + 1,local_10);
  if (local_8[1] == 0) {
    iVar1 = FUN_004065a4();
    local_8[2] = iVar1;
  }
  else {
    FUN_00404688((undefined *)local_8[1]);
    iVar1 = FUN_004065a4();
    local_8[2] = iVar1;
  }
  if (local_8[2] == 0) {
    FUN_0040d760();
  }
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_00475d86;
  pcStackY_28 = (code *)0x475d7e;
  FUN_004041c8((int *)&local_10);
  return;
}


