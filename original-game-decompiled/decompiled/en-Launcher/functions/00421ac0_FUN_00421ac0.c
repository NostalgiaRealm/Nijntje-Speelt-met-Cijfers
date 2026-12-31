
/* ==== FUN_00421ac0 @ 00421ac0 ==== 
 * signature: undefined __register FUN_00421ac0(int param_1)
 * body: 00421ac0-00421aef
 */

void FUN_00421ac0(int param_1)

{
  HGDIOBJ h;
  
  h = (HGDIOBJ)FUN_00420ea4(*(int *)(param_1 + 0x10));
  SelectObject(*(HDC *)(param_1 + 4),h);
  SetROP2(*(HDC *)(param_1 + 4),
          (uint)*(ushort *)(&DAT_00482738 + (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x18) * 2));
  return;
}


