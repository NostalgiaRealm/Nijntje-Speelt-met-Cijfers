
/* ==== FUN_0041428c @ 0041428c ==== 
 * signature: int __register FUN_0041428c(uint param_1, undefined4 * param_2)
 * body: 0041428c-00414333;0041433b-00414343
 */

int FUN_0041428c(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  uint3 uVar3;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_20;
  
  if (((DAT_00484824 == 0) || ((ushort)param_1 < 0x100)) || (0x7ff < (ushort)param_1)) {
    bVar1 = false;
    uVar3 = 0;
  }
  else {
    uVar3 = (uint3)(param_1 >> 8);
    bVar1 = true;
  }
  if (bVar1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
    uStackY_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_20;
    iVar2 = FUN_00405398(DAT_00484824);
    if ((int)((param_1 & 0xffff) - 0x100) < iVar2) {
      *param_2 = *(undefined4 *)(DAT_00484824 + -0x400 + (param_1 & 0xffff) * 4);
    }
    iVar2 = 0;
    *in_FS_OFFSET = uStackY_20;
    uStackY_20 = 0x414333;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
    return iVar2;
  }
  return (uint)uVar3 << 8;
}


