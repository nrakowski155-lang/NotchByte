// rea decompile_all
// name: FUN_10011444c
// address: 0x10011444c
// body: available
// range: 0x10011444c-0x1001144ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10011444c(void)

{
  undefined8 uVar1;
  code *pcVar2;
  Binding BVar3;
  undefined8 *unaff_x20;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_40;
  undefined8 local_38;
  
  dVar6 = (double)unaff_x20[3];
  dVar4 = (double)unaff_x20[4];
  if ((double)unaff_x20[4] <= dVar6) {
    local_38 = *unaff_x20;
    uVar1 = unaff_x20[1];
    FUN_100043788();
    BVar3.unknown = &DAT_100760650;
    FUN_1000025c4();
    SwiftUI::Binding::get_wrappedValue(BVar3);
    FUN_10001b3f0(&local_38);
    _swift_release(uVar1);
    dVar4 = dVar6;
    if (dVar6 < local_40) {
      dVar4 = local_40;
    }
  }
  dVar5 = dVar4 + 1.0;
  if (dVar6 < dVar4) {
    dVar5 = dVar4;
  }
  if (dVar6 <= dVar5) {
    return dVar6;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001144f0);
  (*pcVar2)();
}

