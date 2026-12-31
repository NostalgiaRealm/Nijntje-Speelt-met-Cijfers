
/* ==== FUN_00442f78 @ 00442f78 ==== 
 * signature: undefined __register FUN_00442f78(int * param_1, int * param_2)
 * body: 00442f78-00443023
 */

void FUN_00442f78(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_004426ec);
  if ((char)uVar1 == '\0') {
    FUN_00418098(param_1,param_2);
  }
  else {
    FUN_00443024(param_2,(uint *)param_1[0x19]);
    FUN_00443084(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x69)));
    FUN_0044318c(param_2,*(char *)((int)param_1 + 0x6a));
    (**(code **)(*param_2 + 0x48))(param_2,param_1[0x1d]);
    FUN_004432c4(param_2,(uint *)param_1[0x1f]);
    FUN_00443324(param_2,param_1[0x20]);
    FUN_00443380(param_2,(short)param_1[0x21]);
    FUN_004433e4(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x86)));
    (**(code **)(*param_2 + 0x34))();
    param_2[0x12] = param_1[0x12];
    param_2[0x13] = param_1[0x13];
    param_2[0xe] = param_1[0xe];
    param_2[0xf] = param_1[0xf];
  }
  return;
}


