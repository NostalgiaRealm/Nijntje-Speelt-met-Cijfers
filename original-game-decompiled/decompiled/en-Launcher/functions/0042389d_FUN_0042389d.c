
/* ==== FUN_0042389d @ 0042389d ==== 
 * signature: undefined __register FUN_0042389d(int * param_1, undefined4 * param_2)
 * body: 0042389d-0042389f
 */

void FUN_0042389d(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  int *piStack_18;
  int *piStack_8;
  
  piStack_8 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    piStack_18 = (int *)0x4238bb;
    iVar1 = FUN_004033c0(param_2);
    piStack_18 = (int *)0x4238c0;
    piStack_8 = (int *)(**(code **)(iVar1 + 0x48))(iVar1,1);
    piStack_18 = (int *)0x4238cd;
    (**(code **)(*piStack_8 + 8))(piStack_8,param_2);
    piStack_8[5] = (int)param_1;
    pcStack_1c = (code *)0x4238df;
    piStack_18 = piStack_8;
    iVar1 = FUN_0040368c(param_1,CONCAT22(extraout_var,0xfffd));
    piStack_18[4] = iVar1;
    piStack_8[7] = (int)param_1;
    pcStack_1c = (code *)0x4238f7;
    piStack_18 = piStack_8;
    iVar1 = FUN_0040368c(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),0xfffc));
    piStack_18[6] = iVar1;
  }
  pcStack_1c = thunk_FUN_00403918;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piStack_18 = (int *)&stack0xfffffffc;
  FUN_00403478((int *)param_1[3]);
  param_1[3] = (int)piStack_8;
  FUN_00403674(param_1,param_1,extraout_ECX);
  *in_FS_OFFSET = uStack_20;
  FUN_00423947();
  return;
}


