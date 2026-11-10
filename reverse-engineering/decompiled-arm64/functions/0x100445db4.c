// rea decompile_all
// name: FUN_100445db4
// address: 0x100445db4
// body: available
// range: 0x100445db4-0x100445e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100445db4(undefined8 param_1,Hasher param_2)

{
  __uint64 _Var1;
  code *pcVar2;
  long lVar3;
  __uint64 *unaff_x20;
  __uint8 *p_Var4;
  __uint64 _Var5;
  ulong uVar6;
  double dVar7;
  
  Swift::Hasher::_combine(*unaff_x20,param_2);
  Swift::Hasher::_combine(unaff_x20[1],param_2);
  Swift::Hasher::_combine(unaff_x20[2],param_2);
  Swift::Hasher::_combine(unaff_x20[3],param_2);
  Swift::Hasher::_combine(unaff_x20[4],param_2);
  Swift::Hasher::_combine(unaff_x20[5],param_2);
  dVar7 = 0.0;
  if ((double)unaff_x20[6] != 0.0) {
    dVar7 = (double)unaff_x20[6];
  }
  Swift::Hasher::_combine((__uint64)dVar7,param_2);
  _Var1 = unaff_x20[9];
  uVar6 = unaff_x20[10] >> 1;
  if (!SBORROW8(uVar6,_Var1)) {
    _Var5 = unaff_x20[8];
    Swift::Hasher::_combine(uVar6 - _Var1,param_2);
    lVar3 = uVar6 - _Var1;
    if (lVar3 != 0) {
      if ((long)uVar6 < (long)_Var1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100445e6c);
        (*pcVar2)();
      }
      p_Var4 = (__uint8 *)(_Var5 + _Var1);
      do {
        Swift::Hasher::_combine(*p_Var4,param_2);
        lVar3 = lVar3 + -1;
        p_Var4 = p_Var4 + 1;
      } while (lVar3 != 0);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100445e68);
  (*pcVar2)();
}

