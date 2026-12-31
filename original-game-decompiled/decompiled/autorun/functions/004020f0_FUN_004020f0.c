
/* ==== FUN_004020f0 @ 004020f0 ==== 
 * signature: undefined4 * __cdecl FUN_004020f0(int param_1)
 * body: 004020f0-0040216e
 */

undefined4 * __cdecl FUN_004020f0(int param_1)

{
  undefined4 *puVar1;
  HGLOBAL hMem;
  undefined4 *puVar2;
  
  DAT_004053e0 = DAT_004053e0 + 1;
  if ((DAT_004053c8 != (undefined4 *)0x0) &&
     (param_1 < ((int)DAT_004053b4 - (int)DAT_004053c8) + 0x7ff0)) {
    puVar1 = DAT_004053c8;
    DAT_004053c8 = (undefined4 *)((int)DAT_004053c8 + param_1);
    return puVar1;
  }
  hMem = GlobalAlloc(2,0x7ff0);
  puVar2 = GlobalLock(hMem);
  puVar2[1] = 0;
  *puVar2 = hMem;
  puVar1 = puVar2;
  if ((DAT_004053f0 != (undefined4 *)0x0) &&
     (puVar1 = DAT_004053f0, DAT_004053b4 != (undefined4 *)0x0)) {
    *(undefined4 **)((int)DAT_004053b4 + 4) = puVar2;
    puVar1 = DAT_004053f0;
  }
  DAT_004053f0 = puVar1;
  DAT_004053b4 = puVar2;
  DAT_004053c8 = (undefined4 *)((int)puVar2 + param_1 + 8);
  return puVar2 + 2;
}


