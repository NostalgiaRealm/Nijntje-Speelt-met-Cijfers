
/* ==== FUN_00453962 @ 00453962 ==== 
 * signature: undefined __register FUN_00453962(int * param_1, int param_2)
 * body: 00453962-00453963
 */

void FUN_00453962(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (**(int **)(param_2 + 8) == 0xc) {
    iVar2 = FUN_00436ba4(*(int *)(param_2 + 4));
    FUN_004042b8((int *)&puStack_8,(undefined4 *)0x0,iVar2 + 1);
    uVar3 = FUN_00404488((int)puStack_8);
    puVar4 = FUN_00404688((undefined *)puStack_8);
    FUN_00436bb4(*(int *)(param_2 + 4),puVar4,uVar3);
    iVar2 = FUN_00404488((int)puStack_8);
    if (0 < iVar2) {
      iVar5 = 1;
      do {
        cVar1 = *(char *)((int)puStack_8 + iVar5 + -1);
        if ((cVar1 == '\n') || (cVar1 == '\r')) {
          FUN_00404814((int *)&puStack_8,iVar5 - 1);
          break;
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00436c60((int)param_1,puStack_8);
  }
  else if (**(int **)(param_2 + 8) == 0xb00b) {
    FUN_0044f80c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)(*(int *)(param_2 + 4) + 0x57)),extraout_ECX);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00453a31;
  pcStack_18 = (code *)0x453a29;
  FUN_004041c8((int *)&puStack_8);
  return;
}


