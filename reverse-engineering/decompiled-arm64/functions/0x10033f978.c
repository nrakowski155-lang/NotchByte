// rea decompile_all
// name: FUN_10033f978
// address: 0x10033f978
// body: available
// range: 0x10033f978-0x10033fa47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033f978(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  __uint8 _Var3;
  code *pcVar4;
  Hasher HVar5;
  undefined8 *puVar6;
  __uint64 _Var7;
  long lVar8;
  __uint64 _Var9;
  __uint8 *p_Var10;
  ulong uVar11;
  
  _Var7 = *(__uint64 *)(param_2.unknown + 0x10);
  Swift::Hasher::_combine(_Var7,param_2);
  if (_Var7 != 0) {
    _Var9 = 0;
    do {
      puVar6 = (undefined8 *)(param_2.unknown + _Var9 * 0x48 + 0x20);
      lVar1 = puVar6[6];
      lVar2 = puVar6[7];
      uVar11 = puVar6[8];
      _Var3 = *(__uint8 *)(puVar6 + 4);
      HVar5.unknown = (undefined *)*puVar6;
      FUN_10034dfbc(param_1,HVar5.unknown,puVar6[1],puVar6[2],puVar6[3]);
      Swift::Hasher::_combine(_Var3,HVar5);
      uVar11 = uVar11 >> 1;
      if (SBORROW8(uVar11,lVar2)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10033fa44);
        (*pcVar4)();
      }
      Swift::Hasher::_combine(uVar11 - lVar2,HVar5);
      lVar8 = uVar11 - lVar2;
      if (lVar8 != 0) {
        if ((long)uVar11 < lVar2) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10033fa48);
          (*pcVar4)();
        }
        p_Var10 = (__uint8 *)(lVar1 + lVar2);
        do {
          Swift::Hasher::_combine(*p_Var10,HVar5);
          lVar8 = lVar8 + -1;
          p_Var10 = p_Var10 + 1;
        } while (lVar8 != 0);
      }
      _Var9 = _Var9 + 1;
    } while (_Var9 != _Var7);
  }
  return;
}

