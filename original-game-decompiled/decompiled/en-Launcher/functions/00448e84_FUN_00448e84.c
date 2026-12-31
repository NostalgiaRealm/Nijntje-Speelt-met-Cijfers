
/* ==== FUN_00448e84 @ 00448e84 ==== 
 * signature: undefined __register FUN_00448e84(int * param_1, int * param_2)
 * body: 00448e84-00448efb
 */

void FUN_00448e84(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_004426ec);
  if ((char)uVar1 == '\0') {
    FUN_00418098(param_1,param_2);
  }
  else {
    FUN_0044318c(param_2,*(char *)((int)param_1 + 0x39));
    (**(code **)(*param_2 + 0x48))(param_2,param_1[0x15]);
    FUN_004432c4(param_2,(uint *)param_1[0x16]);
    FUN_00443324(param_2,param_1[0x10]);
    FUN_00443024(param_2,(uint *)param_1[0xc]);
    FUN_004433e4(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x3e)));
    (**(code **)(*param_2 + 0x34))();
  }
  return;
}


