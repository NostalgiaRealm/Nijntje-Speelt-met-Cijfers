
/* ==== FUN_00443af1 @ 00443af1 ==== 
 * signature: undefined __register FUN_00443af1(int * param_1)
 * body: 00443af1-00443af3
 */

void FUN_00443af1(int *param_1)

{
  bool bVar1;
  HIMAGELIST p_Var2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  p_Var2 = ImageList_Create(param_1[0xd],param_1[0xc],
                            *(uint *)(&DAT_00482c24 + (uint)*(byte *)((int)param_1 + 0x41) * 4) |
                            0xfe,param_1[0xe],param_1[0xe]);
  param_1[0xf] = (int)p_Var2;
  bVar1 = FUN_0044391c((int)param_1);
  if (!bVar1) {
    FUN_004060dc((undefined4 *)PTR_PTR_00483a80,(int *)&puStack_8);
    piVar3 = FUN_0040c080((int *)&DAT_0041560c,'\x01',puStack_8);
    FUN_00403c04((int)piVar3);
  }
  if (param_1[0x11] != 0x1fffffff) {
    FUN_00443d1c(param_1,param_1[0x11]);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00443b8e;
  pcStack_18 = (code *)0x443b86;
  FUN_004041c8((int *)&puStack_8);
  return;
}


