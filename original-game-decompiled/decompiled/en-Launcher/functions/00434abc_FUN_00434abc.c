
/* ==== FUN_00434abc @ 00434abc ==== 
 * signature: undefined4 __register FUN_00434abc(void)
 * body: 00434abc-00434b4e
 */

undefined4 FUN_00434abc(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(DAT_00484b60 + 4);
  if ((((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x1a7) != '\0')) && (piVar1[0x5e] != 0))
     && (iVar2 = FUN_0043bea8((int)piVar1), iVar2 != 0)) {
    iVar2 = FUN_0043bea8((int)piVar1);
    if ((iVar2 == 1) &&
       (iVar2 = FUN_00417a10((undefined4 *)piVar1[0x5e],0), iVar2 == *(int *)(DAT_00484b60 + 0x38)))
    {
      return 0;
    }
    piVar3 = FUN_004354ec((POINT *)(DAT_00484b60 + 0xc),0);
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      if (piVar1 == piVar3) {
        return 0;
      }
      iVar2 = FUN_00417a6c(piVar1[0x5e],(int)piVar3);
      if (iVar2 != -1) break;
      piVar3 = (int *)piVar3[0xc];
    }
    uVar4 = FUN_0043bebc((int)piVar1,iVar2);
  }
  return uVar4;
}


