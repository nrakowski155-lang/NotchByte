// rea decompile_all
// name: FUN_1001136c0
// address: 0x1001136c0
// body: available
// range: 0x1001136c0-0x100113837 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1001136c0(void)

{
  code *pcVar1;
  Binding BVar2;
  double *unaff_x20;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_68;
  double local_60;
  double local_58;
  
  dVar4 = unaff_x20[3];
  dVar5 = unaff_x20[4];
  dVar3 = dVar5;
  if (0.0 <= dVar4) {
    dVar6 = dVar4;
    if (dVar5 <= dVar4) goto LAB_100113720;
    if (dVar5 < dVar4) goto LAB_100113830;
LAB_1001137a0:
    if (dVar5 <= dVar4) goto LAB_1001137a8;
  }
  else {
    dVar6 = 0.0;
    if (dVar5 <= 0.0) {
LAB_100113720:
      local_58 = *unaff_x20;
      dVar3 = unaff_x20[1];
      FUN_100043788();
      BVar2.unknown = &DAT_100760650;
      FUN_1000025c4();
      SwiftUI::Binding::get_wrappedValue(BVar2);
      FUN_10001b3f0(&local_58);
      _swift_release(dVar3);
      dVar3 = dVar6;
      if (dVar6 < local_60) {
        dVar3 = local_60;
      }
      if (dVar3 <= dVar6) {
        dVar3 = dVar3 + 1.0;
      }
      if (dVar3 < dVar6) {
LAB_100113830:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100113834);
        (*pcVar1)();
      }
      if (0.0 <= dVar4) goto LAB_1001137a0;
    }
    else if (dVar5 < 0.0) goto LAB_100113830;
    dVar4 = 0.0;
    if (0.0 < dVar5) goto LAB_100113808;
LAB_1001137a8:
    local_60 = *unaff_x20;
    dVar5 = unaff_x20[1];
    FUN_100043788();
    BVar2.unknown = &DAT_100760650;
    FUN_1000025c4();
    SwiftUI::Binding::get_wrappedValue(BVar2);
    FUN_10001b3f0(&local_60);
    _swift_release(dVar5);
    dVar5 = dVar4;
    if (dVar4 < local_68) {
      dVar5 = local_68;
    }
  }
  if (dVar5 <= dVar4) {
    dVar5 = dVar5 + 1.0;
  }
LAB_100113808:
  if (dVar4 <= dVar5) {
    return dVar3 - dVar4;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100113838);
  (*pcVar1)();
}

