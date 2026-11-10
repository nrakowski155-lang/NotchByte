// rea decompile_all
// name: thunk_FUN_10045f6ac
// address: 0x10045f790
// body: available
// range: 0x10045f790-0x10045f793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_10045f6ac(long param_1)

{
  long lVar1;
  code *pcVar2;
  __int64 _Var3;
  __int64 _Var4;
  undefined8 uVar5;
  long lVar6;
  
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 8);
  _Var3 = Swift::Collection::get_count();
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar6 + 8),uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  _Var4 = Swift::FixedWidthInteger::get_bitWidth();
  lVar6 = _Var3 * _Var4;
  if (SUB168(SEXT816(_Var3) * SEXT816(_Var4),8) != lVar6 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f780);
    (*pcVar2)();
  }
  _Var3 = Swift::FixedWidthInteger::get_bitWidth();
  if (SCARRY8(lVar6,_Var3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f784);
    (*pcVar2)();
  }
  lVar1 = lVar6 + _Var3 + -1;
  if (SBORROW8(lVar6 + _Var3,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f788);
    (*pcVar2)();
  }
  _Var3 = Swift::FixedWidthInteger::get_bitWidth();
  if (_Var3 != 0) {
    if (lVar1 != -0x8000000000000000 || _Var3 != -1) {
      lVar6 = 0;
      if (_Var3 != 0) {
        lVar6 = lVar1 / _Var3;
      }
      return lVar6;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f790);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10045f78c);
  (*pcVar2)();
}

