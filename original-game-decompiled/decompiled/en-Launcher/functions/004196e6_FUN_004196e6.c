
/* ==== FUN_004196e6 @ 004196e6 ==== 
 * signature: undefined __register FUN_004196e6(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 004196e6-004196e7
 */

void FUN_004196e6(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  int *piVar1;
  int *extraout_ECX;
  
  if (param_5 == -1) {
    if (0x7fffffff < param_4) {
LAB_00419700:
      if (param_5 == 0) {
        if (param_4 < 0x80000000) goto LAB_0041972a;
      }
      else if (param_5 < 1) goto LAB_0041972a;
    }
  }
  else if (-2 < param_5) goto LAB_00419700;
  piVar1 = FUN_0040c13c((int *)&DAT_00407924,'\x01',(undefined4 *)PTR_PTR_00483b58);
  FUN_00403c04((int)piVar1);
  param_1 = extraout_ECX;
LAB_0041972a:
  (**(code **)(*param_1 + 4))(param_1,param_4);
  return;
}


