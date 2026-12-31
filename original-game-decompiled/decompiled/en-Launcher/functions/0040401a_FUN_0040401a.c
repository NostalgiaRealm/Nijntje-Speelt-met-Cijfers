
/* ==== FUN_0040401a @ 0040401a ==== 
 * signature: bool __register FUN_0040401a(void)
 * body: 0040401a-0040401b
 */

/* WARNING: Unable to track spacebase fully for stack */

bool FUN_0040401a(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_00482000;
  LOCK();
  DAT_00482000 = 0;
  UNLOCK();
  puVar3 = DAT_00484638;
  puVar4 = &DAT_00484638;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return (bool)('\x01' - (iVar1 != 0));
}


