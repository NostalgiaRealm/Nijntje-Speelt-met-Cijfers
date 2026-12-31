
/* ==== FUN_004027ac @ 004027ac ==== 
 * signature: undefined4 __register FUN_004027ac(void)
 * body: 004027ac-004027dc
 */

undefined4 FUN_004027ac(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = FUN_00406348();
  if (*piVar2 == 0) {
    uVar3 = 0;
  }
  else {
    piVar2 = FUN_00406348();
    iVar1 = *piVar2;
    uVar3 = *(undefined4 *)(iVar1 + 8);
    FUN_00406348();
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return uVar3;
}


