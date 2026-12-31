
/* ==== FUN_00423bf0 @ 00423bf0 ==== 
 * signature: bool __register FUN_00423bf0(void)
 * body: 00423bf0-00423c6b
 */

bool FUN_00423bf0(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  bool bVar5;
  int in_stack_00000004;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x20);
  if (piVar1 == (int *)0x0) {
    bVar5 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0xc) != 0;
  }
  else {
    bVar5 = true;
    uVar4 = FUN_00403604(piVar1,(int)&PTR_FUN_0041f714);
    if ((char)uVar4 != '\0') {
      if ((*(int *)(*(int *)(in_stack_00000004 + -8) + 0xc) == piVar1[3]) ||
         (((piVar2 = *(int **)(*(int *)(in_stack_00000004 + -8) + 0xc), piVar2 != (int *)0x0 &&
           (piVar1[3] != 0)) &&
          (cVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,piVar1[3]), cVar3 != '\0')))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
    }
  }
  return bVar5;
}


