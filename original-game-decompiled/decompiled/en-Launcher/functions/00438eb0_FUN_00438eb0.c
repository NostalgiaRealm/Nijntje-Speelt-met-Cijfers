
/* ==== FUN_00438eb0 @ 00438eb0 ==== 
 * signature: undefined4 __register FUN_00438eb0(int * param_1)
 * body: 00438eb0-00438edb
 */

undefined4 FUN_00438eb0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x28] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x58))();
    uVar2 = FUN_00403604((int *)param_1[0x28],iVar1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}


