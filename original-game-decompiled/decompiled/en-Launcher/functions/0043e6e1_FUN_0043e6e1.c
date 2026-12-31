
/* ==== FUN_0043e6e1 @ 0043e6e1 ==== 
 * signature: undefined __register FUN_0043e6e1(int * param_1, int * param_2)
 * body: 0043e6e1-0043e6e3
 */

void FUN_0043e6e1(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0043a298(param_1,param_2);
  param_2[1] = -0x7f800000;
  param_2[9] = param_2[9] | 0x800;
  if (DAT_00484b44 != '\0') {
    param_2[2] = 0x80;
  }
  uVar1 = FUN_0040c8f8(5,1);
  if ((char)uVar1 != '\0') {
    param_2[9] = param_2[9] | 0x20000;
  }
  if (DAT_00484b44 != '\0') {
    param_2[2] = 0x80;
  }
  FUN_0043a230(param_1,(uint *)(param_2 + 2));
  return;
}


