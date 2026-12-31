
/* ==== FUN_00453668 @ 00453668 ==== 
 * signature: int * __register FUN_00453668(int * param_1, char param_2, undefined4 param_3)
 * body: 00453668-004536ce
 */

int * FUN_00453668(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    cVar1 = extraout_DL;
  }
  (**(code **)(*param_1 + 0xe0))(param_1,0);
  FUN_0044e418((int)param_1,'\0');
  FUN_0045018c((int)param_1,'\x05');
  FUN_0043bfe8(param_1,'\x01',extraout_ECX);
  FUN_00450488(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),3),extraout_ECX_00);
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = 0;
  }
  return param_1;
}


