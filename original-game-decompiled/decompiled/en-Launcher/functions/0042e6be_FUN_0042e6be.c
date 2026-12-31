
/* ==== FUN_0042e6be @ 0042e6be ==== 
 * signature: int * __register FUN_0042e6be(int * param_1, char param_2, undefined4 param_3)
 * body: 0042e6be-0042e6bf
 */

int * FUN_0042e6be(int *param_1,char param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar3 = extraout_DL;
  }
  uVar1 = FUN_0042a05c();
  *(undefined1 *)((int)param_1 + 5) = uVar1;
  iVar2 = FUN_0042e398();
  *(bool *)(param_1 + 1) = 0x5ffff < iVar2;
  FUN_0042ee1c((int)param_1);
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


