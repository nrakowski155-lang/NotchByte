// rea decompile_all
// name: FUN_10026c818
// address: 0x10026c818
// body: available
// range: 0x10026c818-0x10026c903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026c818(undefined8 param_1,long param_2)

{
  code *pcVar1;
  Date DVar2;
  double dVar3;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  
  DVar2.unknown = *(undefined **)(param_2 + 0x18);
  FUN_10003655c(param_2,DVar2.unknown);
  Swift::Encoder::_singleValueContainer();
  dVar3 = Foundation::Date::get_timeIntervalSince1970(DVar2);
  dVar3 = (double)(long)dVar3;
  if (0x7fefffffffffffff < (ulong)ABS(dVar3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10026c8fc);
    (*pcVar1)();
  }
  if (-9.223372036854778e+18 < dVar3) {
    if (dVar3 < 9.223372036854776e+18) {
      FUN_10023628c(auStack_68,local_50);
      Swift::SingleValueEncodingContainer::_encode((long)dVar3);
      FUN_100009f08(auStack_68);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10026c904);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10026c900);
  (*pcVar1)();
}

