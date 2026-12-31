
/* ==== FUN_00435ee4 @ 00435ee4 ==== 
 * signature: undefined __register FUN_00435ee4(int * param_1, int * param_2)
 * body: 00435ee4-00435f0b
 */

void FUN_00435ee4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (int *)param_1[0xc]) {
    uVar1 = FUN_00403604(param_2,(int)FUN_00433074);
    if ((char)uVar1 != '\0') {
      (**(code **)(*param_1 + 0x68))(param_1,param_2);
    }
  }
  return;
}


