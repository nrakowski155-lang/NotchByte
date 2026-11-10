// rea decompile_all
// name: FUN_10051cb70
// address: 0x10051cb70
// body: available
// range: 0x10051cb70-0x10051cc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_10051cb70(char *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  ContiguousArray<__int8> CVar5;
  ulong uVar6;
  uint uVar7;
  String SVar8;
  String SVar9;
  ulong local_28;
  
  SVar8.bridgeObject = param_2;
  SVar8.str = param_1;
  CVar5 = Swift::String::get_utf8CString(SVar8);
  uVar6 = _strtoul(CVar5.unknown + 0x20,(char **)0x0,(int)param_3);
  _swift_release(CVar5.unknown);
  if (uVar6 >> 0x20 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10051cc20);
    (*pcVar4)();
  }
  if ((uVar6 & 0xfffff800) == 0xd800) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10051cc88);
    (*pcVar4)();
  }
  if (0x10 < uVar6 >> 0x10) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10051cc24);
    (*pcVar4)();
  }
  uVar7 = (uint)uVar6;
  if (uVar6 < 0x80) {
    uVar7 = uVar7 + 1;
  }
  else {
    uVar3 = (uVar7 & 0x3f) * 0x100;
    uVar2 = (uVar3 | uVar7 >> 6 & 0x3f) * 0x100;
    uVar1 = (uVar7 >> 0x12) + (uVar2 | uVar7 >> 0xc & 0x3f) * 0x100 + 0x818181f1;
    if (uVar6 >> 0x10 == 0) {
      uVar1 = (uVar7 >> 0xc) + uVar2 + 0x8181e1;
    }
    uVar7 = (uVar7 >> 6) + uVar3 + 0x81c1;
    if (0x7ff < uVar6) {
      uVar7 = uVar1;
    }
  }
  SVar9.str = (char *)(ulong)(4 - ((uint)LZCOUNT(uVar7) >> 3));
  local_28 = (ulong)uVar7 + 0xfefefefefefeff &
             (-1L << (((ulong)SVar9.str & 7) << 3) ^ 0xffffffffffffffffU);
  SVar9.bridgeObject = param_3;
  SVar8 = Swift::String::_uncheckedFromUTF8((UnsafeBufferPointer<__int8>)&local_28,SVar9);
  return SVar8;
}

