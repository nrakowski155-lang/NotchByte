// rea decompile_all
// name: FUN_10011426c
// address: 0x10011426c
// body: available
// range: 0x10011426c-0x1001143a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011426c(double *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double local_48;
  Binding local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined *local_28;
  
  dVar7 = (double)(long)*param_1;
  if (dVar7 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100114388);
    (*pcVar3)();
  }
  if (9.223372036854776e+18 <= dVar7) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10011438c);
    (*pcVar3)();
  }
  dVar8 = (double)param_4[8];
  if ((0x7fefffffffffffff < (ulong)ABS(dVar7)) || (0x7fefffffffffffff < (ulong)ABS(dVar8))) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100114390);
    (*pcVar3)();
  }
  if (dVar8 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100114394);
    (*pcVar3)();
  }
  if (dVar8 < 9.223372036854776e+18) {
    lVar5 = (long)dVar8;
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10011439c);
      (*pcVar3)();
    }
    lVar6 = (long)dVar7;
    if (lVar6 != -0x8000000000000000 || lVar5 != -1) {
      lVar2 = 0;
      if (lVar5 != 0) {
        lVar2 = lVar6 / lVar5;
      }
      lVar5 = lVar6 - lVar2 * lVar5;
      if (!SBORROW8(lVar6,lVar5)) {
        local_48 = (double)(lVar6 - lVar5);
        local_40.unknown = (undefined *)*param_4;
        uVar1 = param_4[1];
        local_30 = param_4[2];
        uStack_38 = uVar1;
        local_28 = local_40.unknown;
        FUN_100043788(param_4);
        puVar4 = &DAT_100760650;
        FUN_1000025c4(&DAT_100760650);
        SwiftUI::Binding::set_wrappedValue(&local_40,&local_48,puVar4);
        FUN_10001b3f0(&local_28);
        _swift_release(uVar1);
        return;
      }
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001143a0);
      (*pcVar3)();
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1001143a4);
    (*pcVar3)();
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100114398);
  (*pcVar3)();
}

