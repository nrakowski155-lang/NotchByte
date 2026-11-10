// rea decompile_all
// name: FUN_10055cea4
// address: 0x10055cea4
// body: available
// range: 0x10055cea4-0x10055cff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055cea4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  Locale LVar2;
  Locale LVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long extraout_x8;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_70;
  undefined8 uStack_68;
  
  lVar1 = 0;
  FUN_10055c218();
  lVar12 = *(long *)(lVar1 + -8);
  lVar8 = *(long *)(lVar12 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)&local_70 - (lVar8 + 0xfU & 0xfffffffffffffff0);
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  lVar10 = *(long *)(LVar2.unknown + -8);
  LVar3 = LVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = lVar5 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  Foundation::Locale::get_current(LVar3);
  uVar6 = 0;
  lVar1 = lVar11;
  FUN_100573b7c();
  (**(code **)(lVar10 + 8))(lVar11,LVar2.unknown);
  local_70 = lVar1;
  uStack_68 = uVar6;
  FUN_100009368(param_2,lVar5,FUN_10055c218);
  uVar7 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar9 = uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff);
  puVar4 = &DAT_1007437d8;
  _swift_allocObject(&DAT_1007437d8,uVar9 + lVar8,uVar7 | 7);
  FUN_10055e670(lVar5,puVar4 + uVar9);
  FUN_10053be08();
  (extension_SwiftUI)::SwiftUI::Button::_init
            (param_1,&local_70,FUN_10055e6b4,puVar4,PTR___type_metadata_for_Swift_String_100701480,
             lVar5);
  return;
}

