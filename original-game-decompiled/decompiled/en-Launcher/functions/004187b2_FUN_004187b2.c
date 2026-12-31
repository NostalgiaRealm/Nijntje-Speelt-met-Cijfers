
/* ==== FUN_004187b2 @ 004187b2 ==== 
 * signature: undefined __register FUN_004187b2(int * param_1, int * param_2)
 * body: 004187b2-004187b3
 */

void FUN_004187b2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  iStack_24 = 0;
  puStack_1c = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  piStack_c = param_2;
  piStack_8 = param_1;
  iStack_14 = (**(code **)(*param_1 + 0x14))();
  uVar3 = 0;
  FUN_00404260((int *)&puStack_20,0x4188d8);
  if (-1 < iStack_14 + -1) {
    iStack_10 = 0;
    iVar4 = iStack_14;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iStack_10,&iStack_24);
      iVar1 = FUN_00404488(iStack_24);
      iVar2 = FUN_00404488((int)puStack_20);
      uVar3 = uVar3 + iVar1 + iVar2;
      iStack_10 = iStack_10 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_004042b8(piStack_c,(undefined4 *)0x0,uVar3);
  puStack_18 = (undefined4 *)*piStack_c;
  if (-1 < iStack_14 + -1) {
    iStack_10 = 0;
    iVar4 = iStack_14;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iStack_10,&puStack_1c);
      uVar3 = FUN_00404488((int)puStack_1c);
      if (uVar3 != 0) {
        FUN_00402910(puStack_1c,puStack_18,uVar3);
        puStack_18 = (undefined4 *)((int)puStack_18 + uVar3);
      }
      uVar3 = FUN_00404488((int)puStack_20);
      if (uVar3 != 0) {
        FUN_00402910(puStack_20,puStack_18,uVar3);
        puStack_18 = (undefined4 *)((int)puStack_18 + uVar3);
      }
      iStack_10 = iStack_10 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004188c6;
  pcStack_38 = (code *)0x4188be;
  FUN_004041ec(&iStack_24,3);
  return;
}


