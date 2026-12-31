
/* ==== FUN_0042ca0c @ 0042ca0c ==== 
 * signature: int * __register FUN_0042ca0c(int * param_1, char param_2, int * param_3)
 * body: 0042ca0c-0042ca59
 */

int * FUN_0042ca0c(int *param_1,char param_2,int *param_3)

{
  HWND pHVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0041d574(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 0x10) = 1;
  param_1[0xc] = 1000;
  pHVar1 = FUN_0041e6c0();
  param_1[0xd] = (int)pHVar1;
  if (cVar2 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


