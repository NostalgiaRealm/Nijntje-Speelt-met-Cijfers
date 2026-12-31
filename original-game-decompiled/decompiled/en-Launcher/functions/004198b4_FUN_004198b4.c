
/* ==== FUN_004198b4 @ 004198b4 ==== 
 * signature: undefined __register FUN_004198b4(int * param_1, undefined4 param_2, int param_3)
 * body: 004198b4-004198ea
 */

void FUN_004198b4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      piVar2 = FUN_0040c13c((int *)&DAT_00415334,'\x01',(undefined4 *)PTR_FUN_004839e8);
      FUN_00403c04((int)piVar2);
    }
  }
  return;
}


