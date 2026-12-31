
/* ==== FUN_00453b24 @ 00453b24 ==== 
 * signature: undefined __register FUN_00453b24(undefined4 param_1, undefined4 * param_2)
 * body: 00453b24-00453b24
 */

void FUN_00453b24(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 auStack_1804 [1534];
  
  bVar2 = 0;
  (**(code **)PTR_DAT_004838ec)();
  puVar1 = param_2 + (uint)bVar2 * -2 + 1;
  *param_2 = auStack_1804[0x5f7];
  *puVar1 = auStack_1804[(uint)bVar2 * -2 + 0x5f8];
  puVar1[(uint)bVar2 * -2 + 1] = auStack_1804[(uint)bVar2 * -2 + (uint)bVar2 * -2 + 0x5f9];
  (puVar1 + (uint)bVar2 * -2 + 1)[(uint)bVar2 * -2 + 1] =
       (auStack_1804 + (uint)bVar2 * -2 + (uint)bVar2 * -2 + 0x5f9)[(uint)bVar2 * -2 + 1];
  return;
}


