
/* ==== FUN_00442c24 @ 00442c24 ==== 
 * signature: undefined __register FUN_00442c24(int * param_1, int * param_2, char param_3)
 * body: 00442c24-00442c6a
 */

void FUN_00442c24(int *param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  FUN_0041d890((int)param_1,(int)param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == (int *)param_1[0xe]) {
      (**(code **)(*param_1 + 0x34))(param_1,0);
    }
    else {
      uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_004423d0);
      if ((char)uVar1 != '\0') {
        FUN_00442c8c((int)param_1,(int)param_2);
      }
    }
  }
  return;
}


