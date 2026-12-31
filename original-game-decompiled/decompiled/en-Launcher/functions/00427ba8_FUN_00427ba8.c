
/* ==== FUN_00427ba8 @ 00427ba8 ==== 
 * signature: undefined4 __register FUN_00427ba8(uint param_1, uint param_2)
 * body: 00427ba8-00427bdd
 */

undefined4 FUN_00427ba8(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_004848ec != 0) {
    uVar1 = FUN_004204d0(param_2);
    iVar2 = FUN_004204d0(param_1);
    iVar2 = FUN_0042797c(DAT_004848ec,iVar2,uVar1);
    return *(undefined4 *)(iVar2 + 4);
  }
  return 0;
}


