// rea decompile_all
// name: FUN_1005704ac
// address: 0x1005704ac
// body: available
// range: 0x1005704ac-0x1005705ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001005705cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005704ac(undefined8 param_1)

{
  long lVar1;
  Locale LVar2;
  Locale LVar3;
  undefined1 *puVar4;
  Binding BVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  long extraout_x8;
  long lVar11;
  undefined8 auStack_c0 [2];
  undefined1 auStack_b0 [16];
  undefined1 local_78 [24];
  undefined1 *local_60;
  undefined8 uStack_58;
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  lVar11 = *(long *)(LVar2.unknown + -8);
  LVar3 = LVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  Foundation::Locale::get_current(LVar3);
  uVar10 = 0x1c;
  puVar4 = auStack_b0 + lVar1;
  FUN_100573b7c();
  (**(code **)(lVar11 + 8))(auStack_b0 + lVar1,LVar2.unknown);
  BVar5.unknown = &DAT_100780fd8;
  local_60 = puVar4;
  uStack_58 = uVar10;
  FUN_1001be828();
  SwiftUI::Binding::get_projectedValue(BVar5);
  puVar6 = &DAT_100780fe0;
  FUN_1001be828();
  puVar7 = puVar6;
  FUN_10055a380();
  puVar8 = puVar7;
  FUN_10055a3c0();
  puVar9 = puVar8;
  FUN_10053be08();
  *(undefined **)((long)auStack_c0 + lVar1) = puVar8;
  *(undefined **)((long)auStack_c0 + lVar1 + 8) = puVar9;
  (extension_SwiftUI)::SwiftUI::Picker::_init
            (param_1,puVar9,local_78,FUN_100570880,auStack_b0,
             PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48,puVar6,
             PTR___type_metadata_for_Swift_String_100701480,puVar7);
  return;
}

