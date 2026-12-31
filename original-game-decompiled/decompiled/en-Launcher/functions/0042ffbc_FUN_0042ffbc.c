
/* ==== FUN_0042ffbc @ 0042ffbc ==== 
 * signature: int * __register FUN_0042ffbc(int * param_1, char param_2, int * param_3)
 * body: 0042ffbc-0043004b
 */

int * FUN_0042ffbc(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0043e530(param_1,'\0',param_3);
  param_1[0x14] = param_1[0x14] | 0x800;
  FUN_004363fc(param_1,0x41);
  FUN_00436420(param_1,0x11);
  *(undefined1 *)((int)param_1 + 0x16d) = 1;
  *(undefined1 *)(param_1 + 0x5c) = 1;
  iVar1 = FUN_0042e6a0();
  uVar2 = FUN_0042e780(iVar1);
  if ((char)uVar2 == '\0') {
    param_1[0x14] = param_1[0x14] | 0x40;
  }
  else {
    param_1[0x14] = param_1[0x14] & 0xffffffbf;
  }
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


