
/* ==== FUN_00443c81 @ 00443c81 ==== 
 * signature: undefined __register FUN_00443c81(int * param_1, int param_2)
 * body: 00443c81-00443c83
 */

void FUN_00443c81(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HIMAGELIST himl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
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
  iVar2 = FUN_00443c60(param_1);
  if (iVar2 <= param_2) {
    FUN_004060dc((undefined4 *)PTR_PTR_004838d4,(int *)&puStack_8);
    piVar3 = FUN_0040c080((int *)&DAT_0041560c,'\x01',puStack_8);
    FUN_00403c04((int)piVar3);
  }
  bVar1 = FUN_0044391c((int)param_1);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (bVar1) {
    himl = (HIMAGELIST)FUN_00443a58(param_1);
    ImageList_Remove(himl,param_2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  FUN_00403674(param_1,uVar5,uVar4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00443d0a;
  pcStack_18 = (code *)0x443d02;
  FUN_004041c8((int *)&puStack_8);
  return;
}


