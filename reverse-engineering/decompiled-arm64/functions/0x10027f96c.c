// rea decompile_all
// name: FUN_10027f96c
// address: 0x10027f96c
// body: available
// range: 0x10027f96c-0x10027fa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027f96c(long param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  __int64 _Var2;
  ulong uVar3;
  ulong uVar4;
  Slice SVar5;
  long lVar6;
  long local_50;
  long lStack_48;
  
  Swift::UnsafeMutableRawBufferPointer::_copyBytes(param_3,param_1,param_2);
  _Var2 = Swift::Collection::get_count();
  if (_Var2 != 0x10) {
    uVar3 = Swift::Collection::get_count();
    FUN_10027c214();
    uVar4 = uVar3;
    FUN_10027e6bc();
    if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027fa84);
      (*pcVar1)();
    }
    if (0xff < uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10027fa88);
      (*pcVar1)();
    }
    SVar5.unknown = &DAT_1007715f8;
    FUN_1001be828();
    Swift::Slice::_get_indices(SVar5);
    if (local_50 != lStack_48) {
      if (lStack_48 < local_50) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10027fa8c);
        (*pcVar1)();
      }
      lVar6 = local_50;
      if (lStack_48 <= local_50) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10027fa90);
        (*pcVar1)();
      }
      do {
        if ((local_50 < (long)uVar3) || (param_1 <= lVar6)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10027fa80);
          (*pcVar1)();
        }
        *(char *)(param_2 + lVar6) = (char)uVar4;
        lVar6 = lVar6 + 1;
      } while (lStack_48 != lVar6);
    }
  }
  return;
}

