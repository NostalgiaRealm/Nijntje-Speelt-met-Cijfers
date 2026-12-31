
/* ==== FUN_004081f1 @ 004081f1 ==== 
 * signature: undefined __register FUN_004081f1(void)
 * body: 004081f1-004081f3
 */

void FUN_004081f1(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_00482134;
  puVar1 = DAT_00482134 + 1;
  DAT_00482134 = (undefined4 *)*DAT_00482134;
  *(undefined4 *)PTR_DAT_004837e4 = *puVar1;
  pcVar2 = (code *)puVar3[2];
  FUN_004026fc((int)puVar3);
  (*pcVar2)();
  return;
}


