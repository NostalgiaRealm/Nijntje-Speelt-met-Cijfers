
/* ==== FUN_0043ebc9 @ 0043ebc9 ==== 
 * signature: undefined __register FUN_0043ebc9(int param_1, HDC param_2)
 * body: 0043ebc9-0043ebcb
 */

void FUN_0043ebc9(int param_1,HDC param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  tagRECT tStack_24;
  undefined4 auStack_14 [3];
  
  FUN_004165dc(0,0,*(undefined4 *)(param_1 + 0x48),&tStack_24.left,*(undefined4 *)(param_1 + 0x4c));
  iVar1 = FUN_0042e6a0();
  uVar2 = FUN_0042e780(iVar1);
  if ((char)uVar2 == '\0') {
    DrawEdge(param_2,&tStack_24,1,0xf);
  }
  else {
    iVar1 = FUN_0042e6a0();
    FUN_0042e924(iVar1,CONCAT31((int3)((uint)extraout_EDX >> 8),1),(undefined1 *)auStack_14);
    iVar1 = FUN_0042e6a0();
    FUN_0042e7f0(iVar1,param_2,auStack_14);
  }
  return;
}


