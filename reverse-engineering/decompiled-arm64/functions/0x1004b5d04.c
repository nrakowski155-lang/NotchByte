// rea decompile_all
// name: FUN_1004b5d04
// address: 0x1004b5d04
// body: available
// range: 0x1004b5d04-0x1004b5d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004b5d04(Date param_1,Date param_2)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  dVar4 = Foundation::Date::timeIntervalSince(param_1,param_2);
  if (0.0 <= dVar4) {
    dVar5 = Foundation::Date::timeIntervalSince(param_1,param_2);
    bVar1 = false;
    bVar2 = true;
    if (0.0 < dVar5) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(dVar4) && !NAN(dVar5)) {
        bVar1 = dVar4 == dVar5;
        bVar2 = dVar5 <= dVar4;
      }
    }
    if (!bVar2 || bVar1) {
      uVar3 = 0;
      dVar4 = dVar4 / dVar5;
      goto LAB_1004b5d60;
    }
  }
  dVar4 = 0.0;
  uVar3 = 1;
LAB_1004b5d60:
  auVar6._8_8_ = uVar3;
  auVar6._0_8_ = dVar4;
  return auVar6;
}

