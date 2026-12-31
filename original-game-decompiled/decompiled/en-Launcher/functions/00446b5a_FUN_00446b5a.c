
/* ==== FUN_00446b5a @ 00446b5a ==== 
 * signature: undefined __register FUN_00446b5a(int param_1, int param_2, byte param_3)
 * body: 00446b5a-00446b5b
 */

void FUN_00446b5a(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00448628(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 < param_2) {
        iVar2 = FUN_00448638(param_1,iVar3);
        if (param_3 < *(byte *)(iVar2 + 0x3f)) {
          FUN_00445c64((undefined4 *)PTR_PTR_00483858);
        }
      }
      else {
        iVar2 = FUN_00448638(param_1,iVar3);
        if (*(byte *)(iVar2 + 0x3f) < param_3) {
          iVar2 = FUN_00448638(param_1,iVar3);
          *(byte *)(iVar2 + 0x3f) = param_3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


