
/* ==== FUN_0041852d @ 0041852d ==== 
 * signature: undefined __register FUN_0041852d(int * param_1, int * param_2)
 * body: 0041852d-0041852f
 */

void FUN_0041852d(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  uint *puStack_18;
  uint *puStack_14;
  undefined1 uStack_d;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_14 = (uint *)0x0;
  puStack_18 = (uint *)0x0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_d = 0;
  piStack_c = param_2;
  piStack_8 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x14))();
  iVar3 = (**(code **)(*piStack_c + 0x14))();
  if (iVar2 == iVar3) {
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      uVar4 = true;
      do {
        (**(code **)(*piStack_8 + 0xc))(piStack_8,iVar3,&puStack_14);
        puVar1 = puStack_14;
        (**(code **)(*piStack_c + 0xc))(piStack_c,iVar3,&puStack_18);
        FUN_004045d4(puVar1,puStack_18);
        if (!(bool)uVar4) goto LAB_004185aa;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
        uVar4 = iVar2 == 0;
      } while (!(bool)uVar4);
    }
    uStack_d = 1;
  }
LAB_004185aa:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004185cc;
  pcStack_2c = (code *)0x4185c4;
  FUN_004041ec((int *)&puStack_18,2);
  return;
}


