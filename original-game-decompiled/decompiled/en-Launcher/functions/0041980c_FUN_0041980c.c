
/* ==== FUN_0041980c @ 0041980c ==== 
 * signature: undefined4 __register FUN_0041980c(int * param_1, undefined1 param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 0041980c-00419879
 */

undefined4 FUN_0041980c(int *param_1,undefined1 param_2,undefined4 param_3,uint param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_5 == -1) {
    if (0x7fffffff < param_4) {
LAB_0041982b:
      if (param_5 == 0) {
        if (param_4 < 0x80000000) goto LAB_00419855;
      }
      else if (param_5 < 1) goto LAB_00419855;
    }
  }
  else if (-2 < param_5) goto LAB_0041982b;
  piVar1 = FUN_0040c13c((int *)&DAT_00407924,'\x01',(undefined4 *)PTR_PTR_00483b58);
  FUN_00403c04((int)piVar1);
LAB_00419855:
  uVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_4,param_2);
  return uVar2;
}


