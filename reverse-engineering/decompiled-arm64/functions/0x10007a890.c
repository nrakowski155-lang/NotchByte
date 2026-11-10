// rea decompile_all
// name: FUN_10007a890
// address: 0x10007a890
// body: available
// range: 0x10007a890-0x10007a993 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__int64 FUN_10007a890(code *param_1,undefined8 param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long unaff_x21;
  Index before;
  Character CVar3;
  String SVar4;
  String SVar5;
  
  uVar2 = (ulong)param_3 & 0xffffffffffff;
  if (((ulong)param_4 & 0x2000000000000000) != 0) {
    uVar2 = (ulong)param_4 >> 0x38 & 0xf;
  }
  if (uVar2 != 0) {
    uVar1 = 0xb;
    if (((uint)((ulong)param_4 >> 0x3c) & (uint)(((ulong)param_3 & 0x800000000000000) == 0)) == 0) {
      uVar1 = 7;
    }
    before._byteNumber = uVar1 | uVar2 << 0x10;
    do {
      SVar4.bridgeObject = param_4;
      SVar4.str = param_3;
      before = Swift::String::index(before,SVar4);
      SVar5.bridgeObject = param_4;
      SVar5.str = param_3;
      CVar3 = Swift::String::get_subscript(before,SVar5);
      uVar2 = 0;
      (*param_1)();
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(CVar3.bridgeObject);
        return before._byteNumber;
      }
      _swift_bridgeObjectRelease(CVar3.bridgeObject);
      if ((uVar2 & 1) != 0) {
        return before._byteNumber;
      }
    } while (0x3fff < (ulong)before._byteNumber);
  }
  return 0;
}

