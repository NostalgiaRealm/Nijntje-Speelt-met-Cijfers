
/* ==== FUN_004536d0 @ 004536d0 ==== 
 * signature: undefined __register FUN_004536d0(int * param_1, int * param_2, undefined4 param_3)
 * body: 004536d0-004537a6
 */

void FUN_004536d0(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_10;
  undefined4 local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = param_3;
  local_8 = param_2;
  iVar2 = FUN_0043bea8((int)param_1);
  if (iVar2 == 1) {
    iVar2 = FUN_00436ba4((int)local_8);
    FUN_004042b8((int *)&local_10,(undefined4 *)0x0,iVar2 + 1);
    uVar3 = FUN_00404488((int)local_10);
    puVar4 = FUN_00404688((undefined *)local_10);
    FUN_00436bb4((int)local_8,puVar4,uVar3);
    iVar2 = FUN_00404488((int)local_10);
    if (0 < iVar2) {
      iVar5 = 1;
      do {
        cVar1 = *(char *)((int)local_10 + iVar5 + -1);
        if ((cVar1 == '\n') || (cVar1 == '\r')) {
          FUN_00404814((int *)&local_10,iVar5 - 1);
          break;
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00436c60((int)param_1,local_10);
  }
  FUN_0043bd14(param_1,local_8);
  FUN_00436154(local_8,CONCAT31((int3)((uint)extraout_EDX >> 8),5),extraout_ECX);
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    FUN_0044f80c(param_1,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004537ae;
  pcStack_20 = (code *)0x4537a6;
  FUN_004041c8((int *)&local_10);
  return;
}


