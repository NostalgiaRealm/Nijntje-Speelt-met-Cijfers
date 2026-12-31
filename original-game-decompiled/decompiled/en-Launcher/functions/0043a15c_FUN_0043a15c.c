
/* ==== FUN_0043a15c @ 0043a15c ==== 
 * signature: undefined __register FUN_0043a15c(int param_1, int param_2)
 * body: 0043a15c-0043a19b
 */

void FUN_0043a15c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0043a13c(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0043a100(param_1,iVar3);
      (**(code **)(iVar2 + 0x38))(*(undefined4 *)(iVar2 + 0x3c),param_2);
      if (*(int *)(param_2 + 0xc) != 0) {
        return;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


