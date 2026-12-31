
/* ==== FUN_00446234 @ 00446234 ==== 
 * signature: undefined4 __register FUN_00446234(int param_1)
 * body: 00446234-00446269
 */

undefined4 FUN_00446234(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_00442ddc(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    uVar3 = FUN_0044b144(*(undefined4 **)(*(int *)(param_1 + 0x18) + 0x30),
                         *(undefined4 **)(iVar2 + 100));
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return 0;
}


