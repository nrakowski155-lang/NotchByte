// rea decompile_all
// name: FUN_1005358a4
// address: 0x1005358a4
// body: available
// range: 0x1005358a4-0x100535987 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1005358a4(Locale param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  Locale LVar1;
  Locale LVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  uint uVar5;
  long extraout_x8;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  lVar7 = *(long *)(LVar1.unknown + -8);
  LVar2 = LVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar6 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if ((param_4 & 0xf0) == 0xb0) {
    uVar5 = 0x1a;
    if (0.0 <= (double)param_1.unknown) {
      uVar5 = 0x18;
    }
    param_1.unknown = LVar2.unknown;
    puVar4 = (undefined *)(ulong)uVar5;
  }
  else {
    FUN_1005359b0(param_1.unknown,param_2,param_3);
    puVar4 = param_1.unknown;
  }
  Foundation::Locale::get_current(param_1);
  puVar3 = puVar6;
  FUN_100573b7c(puVar6,puVar4);
  (**(code **)(lVar7 + 8))(puVar6,LVar1.unknown);
  auVar8._8_8_ = puVar4;
  auVar8._0_8_ = puVar3;
  return auVar8;
}

