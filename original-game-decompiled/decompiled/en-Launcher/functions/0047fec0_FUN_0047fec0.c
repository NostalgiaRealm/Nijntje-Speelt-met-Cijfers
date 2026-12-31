
/* ==== FUN_0047fec0 @ 0047fec0 ==== 
 * signature: undefined __register FUN_0047fec0(int param_1, int param_2, undefined1 param_3)
 * body: 0047fec0-0047ff48
 */

void FUN_0047fec0(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)0x47fed8;
  local_8 = param_2;
  FUN_00404678(param_2);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (local_8 != 0) {
    iVar1 = *(int *)(param_1 + 0x308);
    pcStack_18 = (code *)&stack0xfffffffc;
    iVar2 = FUN_00476e6c(iVar1,local_8);
    if (-1 < iVar2) {
      piVar3 = (int *)(**(code **)(**(int **)(iVar1 + 0x24) + 0x18))(*(int **)(iVar1 + 0x24),iVar2);
      uVar4 = FUN_00403604(piVar3,(int)&DAT_0047604c);
      if ((char)uVar4 != '\0') {
        FUN_004773cc(iVar1,(int)piVar3,param_3);
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0047ff50;
  pcStack_1c = (code *)0x47ff48;
  FUN_004041c8(&local_8);
  return;
}


