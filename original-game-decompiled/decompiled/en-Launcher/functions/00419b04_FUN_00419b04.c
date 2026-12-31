
/* ==== FUN_00419b04 @ 00419b04 ==== 
 * signature: int * __register FUN_00419b04(int * param_1, char param_2, undefined * param_3, ushort param_4)
 * body: 00419b04-00419b45
 */

int * FUN_00419b04(int *param_1,char param_2,undefined *param_3,ushort param_4)

{
  undefined *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  uVar2 = 0;
  FUN_00419b48(param_1,'\0',param_3,0,param_4);
  if (cVar1 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = uVar2;
  }
  return param_1;
}


