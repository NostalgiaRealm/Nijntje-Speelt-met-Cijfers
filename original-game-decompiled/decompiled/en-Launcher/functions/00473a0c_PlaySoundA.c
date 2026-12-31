
/* ==== WINMM.DLL::PlaySoundA @ 00473a0c ==== 
 * signature: BOOL __stdcall PlaySoundA(LPCSTR pszSound, HMODULE hmod, DWORD fdwSound)
 * body: 00473a0c-00473a11
 * thunk to: WINMM.DLL::PlaySoundA
 */

BOOL __stdcall PlaySoundA(LPCSTR pszSound,HMODULE hmod,DWORD fdwSound)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00473a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PlaySoundA(pszSound,hmod,fdwSound);
  return BVar1;
}


