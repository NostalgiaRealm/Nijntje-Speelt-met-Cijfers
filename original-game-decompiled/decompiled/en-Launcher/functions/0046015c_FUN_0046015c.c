
/* ==== FUN_0046015c @ 0046015c ==== 
 * signature: undefined __register FUN_0046015c(int param_1)
 * body: 0046015c-00460197
 */

void FUN_0046015c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(iVar1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar2 = FUN_0046079c(param_1);
      if (iVar2 != 0) {
        *(code **)(iVar1 + 0xc) = FUN_004608ac;
        goto LAB_0046018d;
      }
    }
    *(code **)(iVar1 + 0xc) = FUN_004605cc;
  }
LAB_0046018d:
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


