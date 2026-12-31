
/* ==== FUN_00451ffe @ 00451ffe ==== 
 * signature: undefined __register FUN_00451ffe(int * param_1, int param_2)
 * body: 00451ffe-00452057
 */

void FUN_00451ffe(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  bool bVar2;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (*(char *)((int)param_1 + 0x22f) == '\x01') {
    iVar1 = FUN_0043d40c(param_1);
    bVar2 = iVar1 == *(int *)(param_2 + 8);
    FUN_004515e0(param_1,bVar2,extraout_ECX);
    if ((bVar2) && ((*(byte *)(*(int *)(DAT_00484be0 + 0x44) + 0x54) & 4) != 0)) {
      FUN_00403674(*(int **)(DAT_00484be0 + 0x44),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                   extraout_ECX_00);
    }
  }
  return;
}


