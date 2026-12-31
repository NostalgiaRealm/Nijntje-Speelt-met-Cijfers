
/* ==== FUN_00426218 @ 00426218 ==== 
 * signature: undefined __register FUN_00426218(int * param_1, short param_2, HBITMAP param_3, HPALETTE param_4)
 * body: 00426218-0042629b
 */

void FUN_00426218(int *param_1,short param_2,HBITMAP param_3,HPALETTE param_4)

{
  int iVar1;
  undefined4 local_58 [5];
  int local_44;
  undefined4 local_40;
  
  if ((param_2 != 2) || (param_3 == (HBITMAP)0x0)) {
    FUN_00421be4((undefined4 *)PTR_PTR_00483a7c);
  }
  FUN_00426050((int)param_1);
  FUN_00402e8c(local_58,0x54,0);
  GetObjectA(param_3,0x54,local_58);
  if (local_44 == 0) {
    local_40 = 0;
  }
  FUN_00425980((int)param_1,param_3,param_4,local_58);
  *(undefined1 *)(param_1[10] + 0x70) = 0;
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x22) = iVar1 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


