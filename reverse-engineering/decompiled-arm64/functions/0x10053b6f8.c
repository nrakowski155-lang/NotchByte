// rea decompile_all
// name: FUN_10053b6f8
// address: 0x10053b6f8
// body: available
// range: 0x10053b6f8-0x10053b84f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010053b828 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10053b6f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5)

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
  undefined8 auStack_e0 [2];
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined1 local_88 [24];
  undefined1 *local_70;
  undefined8 uStack_68;
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  lVar11 = *(long *)(LVar2.unknown + -8);
  LVar3 = LVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  Foundation::Locale::get_current(LVar3);
  uVar10 = 0x3a;
  puVar4 = auStack_d0 + lVar1;
  FUN_100573b7c();
  (**(code **)(lVar11 + 8))(auStack_d0 + lVar1,LVar2.unknown);
  BVar5.unknown = &DAT_1007804f8;
  local_a0 = param_3;
  uStack_98 = param_4;
  local_90 = param_5;
  local_70 = puVar4;
  uStack_68 = uVar10;
  FUN_1001be828();
  SwiftUI::Binding::get_projectedValue(BVar5);
  puVar6 = &DAT_100780500;
  local_c0 = param_2;
  uStack_b8 = param_3;
  local_b0 = param_4;
  local_a8 = param_5;
  FUN_1001be828();
  puVar7 = puVar6;
  FUN_10053bbac();
  puVar8 = puVar7;
  FUN_10053bbec();
  puVar9 = puVar8;
  FUN_10053be08();
  *(undefined **)((long)auStack_e0 + lVar1) = puVar8;
  *(undefined **)((long)auStack_e0 + lVar1 + 8) = puVar9;
  (extension_SwiftUI)::SwiftUI::Picker::_init
            (param_1,puVar9,local_88,FUN_10053bb9c,auStack_d0,&DAT_100742158,puVar6,
             PTR___type_metadata_for_Swift_String_100701480,puVar7);
  return;
}

