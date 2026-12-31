
/* ==== FUN_00424d68 @ 00424d68 ==== 
 * signature: undefined __register FUN_00424d68(int * param_1, char param_2)
 * body: 00424d68-00424dc1
 */

void FUN_00424d68(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if (piVar1[5] != 0) {
    FUN_00424ad4(piVar1[5]);
    DeleteObject((HGDIOBJ)piVar1[5]);
    piVar1[5] = 0;
  }
  (**(code **)*piVar1)();
  if ((HANDLE)piVar1[0x19] != (HANDLE)0x0) {
    CloseHandle((HANDLE)piVar1[0x19]);
  }
  FUN_0040dc28(piVar1 + 0x1b);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


