
/* ==== FUN_00417644 @ 00417644 ==== 
 * signature: undefined __register FUN_00417644(void)
 * body: 00417644-00417699
 */

void FUN_00417644(void)

{
  LPVOID pvVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  pvVar1 = FUN_00406348();
  piVar2 = *(int **)((int)pvVar1 + 0xc);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX);
    pvVar1 = FUN_00406348();
    *(int **)((int)pvVar1 + 0xc) = piVar2;
  }
  pvVar1 = FUN_00406348();
  FUN_004178b4(piVar2,*(int *)((int)pvVar1 + 8));
  uVar3 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  pvVar1 = FUN_00406348();
  *(undefined4 *)((int)pvVar1 + 8) = uVar3;
  return;
}


