// rea decompile_all
// name: FUN_1001c050c
// address: 0x1001c050c
// body: available
// range: 0x1001c050c-0x1001c060b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c050c(ulong param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  RGBColorSpace RVar7;
  undefined7 extraout_var;
  long lVar8;
  long lVar9;
  double opacity;
  
  uVar1 = param_1;
  if (0xfffffe < param_1) {
    uVar1 = 0xffffff;
  }
  bVar6 = (param_2 & 1) == 0;
  lVar2 = 0x18;
  uVar3 = param_1;
  if (bVar6) {
    lVar2 = 0x10;
    uVar3 = uVar1;
  }
  lVar4 = 0x10;
  if (bVar6) {
    lVar4 = 8;
  }
  lVar5 = 8;
  if (bVar6) {
    lVar5 = 0;
  }
  opacity = (double)(param_1 & 0xff) / 255.0;
  if (bVar6) {
    opacity = 1.0;
  }
  RVar7 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  lVar8 = *(long *)(CONCAT71(extraout_var,RVar7.value) + -8);
  lVar9 = *(long *)(lVar8 + 0x40);
  (**(code **)(lVar8 + 0x68))
            (&stack0xffffffffffffffc0 + -(lVar9 + 0xfU & 0xfffffffffffffff0),
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGB_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700858
             ,CONCAT71(extraout_var,RVar7.value));
  SwiftUI::Color::init
            ((RGBColorSpace)
             (__int8)(&stack0xffffffffffffffc0 + -(lVar9 + 0xfU & 0xfffffffffffffff0)),
             (double)(uVar3 >> lVar2 & 0xff) / 255.0,(double)(uVar3 >> lVar4 & 0xff) / 255.0,
             (double)(uVar3 >> lVar5 & 0xff) / 255.0,opacity);
  return;
}

