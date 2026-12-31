
/* ==== FUN_00444571 @ 00444571 ==== 
 * signature: bool __register FUN_00444571(void)
 * body: 00444571-00444573
 */

bool FUN_00444571(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x20) == 0) {
    iVar4 = FUN_00443c60(*(int **)(in_stack_00000004 + -8));
    return 0 < iVar4;
  }
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x20);
  uVar3 = FUN_00403604(piVar1,(int)&PTR_FUN_004436e0);
  if (((char)uVar3 != '\0') &&
     (cVar2 = FUN_00444484(*(int **)(in_stack_00000004 + -8),piVar1), cVar2 != '\0')) {
    return false;
  }
  return true;
}


