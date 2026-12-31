
/* ==== FUN_0044f6c4 @ 0044f6c4 ==== 
 * signature: undefined4 __register FUN_0044f6c4(int * param_1)
 * body: 0044f6c4-0044f6ee
 */

undefined4 FUN_0044f6c4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x28] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x58))();
    iVar2 = FUN_004033c0(param_1);
    if (iVar1 == iVar2) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


