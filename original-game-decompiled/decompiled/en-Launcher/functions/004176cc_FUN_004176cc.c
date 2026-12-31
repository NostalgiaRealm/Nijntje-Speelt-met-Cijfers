
/* ==== FUN_004176cc @ 004176cc ==== 
 * signature: undefined __register FUN_004176cc(void)
 * body: 004176cc-00417724
 */

void FUN_004176cc(void)

{
  int *piVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  
  pvVar2 = FUN_00406348();
  FUN_00403478(*(int **)((int)pvVar2 + 8));
  pvVar2 = FUN_00406348();
  piVar1 = *(int **)((int)pvVar2 + 0xc);
  uVar3 = FUN_00417af8(piVar1);
  pvVar2 = FUN_00406348();
  *(undefined4 *)((int)pvVar2 + 8) = uVar3;
  FUN_00417900(piVar1,piVar1[2] + -1);
  if (piVar1[2] == 0) {
    pvVar2 = FUN_00406348();
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    FUN_00403478(piVar1);
  }
  return;
}


