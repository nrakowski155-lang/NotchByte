// rea decompile_all
// name: FUN_1001145bc
// address: 0x1001145bc
// body: available
// range: 0x1001145bc-0x1001146e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1001145bc(void)

{
  code *pcVar1;
  Binding BVar2;
  double *unaff_x20;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_58;
  double local_50;
  double local_48;
  
  dVar6 = unaff_x20[3];
  dVar3 = unaff_x20[4];
  if (dVar3 <= dVar6) {
    local_48 = *unaff_x20;
    dVar3 = unaff_x20[1];
    FUN_100043788();
    BVar2.unknown = &DAT_100760650;
    FUN_1000025c4();
    SwiftUI::Binding::get_wrappedValue(BVar2);
    FUN_10001b3f0(&local_48);
    _swift_release(dVar3);
    dVar4 = dVar6;
    if (dVar6 < local_50) {
      dVar4 = local_50;
    }
    dVar3 = dVar4 + 1.0;
    if (dVar6 < dVar4) {
      dVar3 = dVar4;
    }
    if (dVar6 <= dVar3) {
      local_50 = *unaff_x20;
      dVar4 = unaff_x20[1];
      FUN_100043788();
      BVar2.unknown = &DAT_100760650;
      FUN_1000025c4();
      SwiftUI::Binding::get_wrappedValue(BVar2);
      FUN_10001b3f0(&local_50);
      _swift_release(dVar4);
      dVar4 = dVar6;
      if (dVar6 < local_58) {
        dVar4 = local_58;
      }
      goto LAB_1001146ac;
    }
  }
  else {
    dVar4 = dVar3;
    if (dVar6 <= dVar3) {
LAB_1001146ac:
      dVar5 = dVar4 + 1.0;
      if (dVar6 < dVar4) {
        dVar5 = dVar4;
      }
      if (dVar6 <= dVar5) {
        return dVar3 - dVar6;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001146e8);
      (*pcVar1)();
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001146e4);
  (*pcVar1)();
}

