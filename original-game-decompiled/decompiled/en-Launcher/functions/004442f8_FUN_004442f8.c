
/* ==== FUN_004442f8 @ 004442f8 ==== 
 * signature: undefined __register FUN_004442f8(int param_1, int * param_2)
 * body: 004442f8-00444363
 */

void FUN_004442f8(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x20))();
    if (*(int *)(param_1 + 0x30) <= iVar1) {
      iVar1 = (**(code **)(*param_2 + 0x2c))();
      if (*(int *)(param_1 + 0x34) <= iVar1) goto LAB_0044434e;
    }
    FUN_004060dc((undefined4 *)PTR_PTR_004838c0,(int *)&local_8);
    piVar2 = FUN_0040c080((int *)&DAT_0041560c,'\x01',local_8);
    FUN_00403c04((int)piVar2);
  }
LAB_0044434e:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0044436b;
  pcStack_18 = (code *)0x444363;
  FUN_004041c8((int *)&local_8);
  return;
}


