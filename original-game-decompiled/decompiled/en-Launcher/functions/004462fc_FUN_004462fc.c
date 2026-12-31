
/* ==== FUN_004462fc @ 004462fc ==== 
 * signature: undefined4 __register FUN_004462fc(int param_1)
 * body: 004462fc-0044632f
 */

undefined4 FUN_004462fc(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined1 uVar4;
  
  cVar1 = FUN_00442e54(param_1);
  uVar4 = cVar1 == '\0';
  if (!(bool)uVar4) {
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    puVar3 = FUN_004045d4(*(uint **)(*(int *)(param_1 + 0x18) + 0x58),*(uint **)(iVar2 + 0x7c));
    if ((bool)uVar4) {
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return 0;
}


