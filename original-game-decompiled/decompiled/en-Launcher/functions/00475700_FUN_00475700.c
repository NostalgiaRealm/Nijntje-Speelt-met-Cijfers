
/* ==== FUN_00475700 @ 00475700 ==== 
 * signature: undefined __register FUN_00475700(int param_1, byte * param_2)
 * body: 00475700-0047580d
 */

void FUN_00475700(int param_1,byte *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  uint *local_24;
  uint *local_20;
  undefined4 *local_1c;
  undefined1 local_15;
  byte *local_14;
  int local_10;
  int local_c;
  byte *local_8;
  
  local_20 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_1c = (undefined4 *)0x0;
  local_14 = (byte *)0x0;
  pcStack_34 = (code *)0x475724;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  while( true ) {
    FUN_0041987c(*(int **)(param_1 + 4),&local_c,4);
    FUN_004041c8((int *)&local_14);
    for (; 0 < local_c; local_c = local_c + -1) {
      FUN_0041987c(*(int **)(param_1 + 4),&local_15,1);
      FUN_004043b0((int *)&local_1c,CONCAT31((int3)((uint)extraout_EDX >> 8),local_15));
      FUN_00404490((int *)&local_14,local_1c);
    }
    uVar4 = local_c == 0;
    FUN_0041987c(*(int **)(param_1 + 4),&local_10,4);
    FUN_00408258(local_14,(int *)&local_20);
    puVar1 = local_20;
    FUN_00408258(local_8,(int *)&local_24);
    FUN_004045d4(puVar1,local_24);
    if ((bool)uVar4) break;
    (**(code **)(**(int **)(param_1 + 4) + 0x14))
              (*(int **)(param_1 + 4),local_10,CONCAT22(extraout_var,1));
  }
  uVar2 = FUN_00419650(*(int **)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = uVar2;
  iVar3 = FUN_00419650(*(int **)(param_1 + 4));
  *(int *)(param_1 + 0xc) = iVar3 + local_10 + -1;
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00475815;
  pcStack_38 = (code *)0x4757fd;
  FUN_004041ec((int *)&local_24,3);
  pcStack_38 = (code *)0x475805;
  FUN_004041c8((int *)&local_14);
  pcStack_38 = (code *)0x47580d;
  FUN_004041c8((int *)&local_8);
  return;
}


