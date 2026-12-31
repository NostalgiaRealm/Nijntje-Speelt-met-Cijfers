
/* ==== FUN_00476c0c @ 00476c0c ==== 
 * signature: undefined __register FUN_00476c0c(char * param_1, undefined4 param_2)
 * body: 00476c0c-00476c77
 */

void FUN_00476c0c(char *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  undefined4 uStack_10;
  code *pcStack_c;
  code *pcStack_8;
  int iVar2;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(in_stack_00000000 + -0x75) = *(char *)(in_stack_00000000 + -0x75) + (char)param_2;
  uVar1 = in((short)param_2);
  iVar2 = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  *(undefined4 *)(in_stack_00000000 + -4) = param_2;
  pcStack_8 = (code *)0x476c22;
  FUN_00404678(*(int *)(in_stack_00000000 + -4));
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  iVar3 = FUN_00476e6c(iVar2,*(int *)(in_stack_00000000 + -4));
  if (iVar3 != -1) {
    piVar4 = *(int **)(iVar2 + 0x24);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4,iVar3);
    FUN_00403604(piVar4,(int)&DAT_0047604c);
  }
  *in_FS_OFFSET = uStack_10;
  pcStack_8 = FUN_00476c7f;
  pcStack_c = (code *)0x476c77;
  FUN_004041c8((int *)(in_stack_00000000 + -4));
  return;
}


