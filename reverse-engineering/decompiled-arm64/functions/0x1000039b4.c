// rea decompile_all
// name: FUN_1000039b4
// address: 0x1000039b4
// body: available
// range: 0x1000039b4-0x100003bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000039b4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  Label LVar5;
  undefined *puVar6;
  ButtonStyleConfiguration BVar7;
  Label LVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  code *pcVar13;
  undefined8 *unaff_x20;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  undefined1 local_71;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_80 = param_1;
  LVar5 = SwiftUI::ButtonStyleConfiguration::Label::typeMetadataAccessor();
  local_88 = *(long *)(LVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  puVar6 = &DAT_10075e258;
  FUN_1000025c4();
  lVar12 = *(long *)(puVar6 + -8);
  BVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar14 = (long)(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  LVar8 = SwiftUI::ButtonStyleConfiguration::get_label(BVar7);
  local_71 = SwiftUI::ButtonStyleConfiguration::get_isPressed
                       ((ButtonStyleConfiguration)LVar8.unknown);
  uStack_68 = *unaff_x20;
  uVar1 = unaff_x20[1];
  local_70 = unaff_x20[3];
  uVar2 = unaff_x20[4];
  puVar9 = &DAT_100703c38;
  _swift_allocObject(&DAT_100703c38,0x39,7);
  uVar15 = *unaff_x20;
  uVar17 = unaff_x20[3];
  uVar16 = unaff_x20[2];
  *(undefined8 *)(puVar9 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar9 + 0x10) = uVar15;
  *(undefined8 *)(puVar9 + 0x28) = uVar17;
  *(undefined8 *)(puVar9 + 0x20) = uVar16;
  uVar15 = *(undefined8 *)((long)unaff_x20 + 0x19);
  *(undefined8 *)(puVar9 + 0x31) = *(undefined8 *)((long)unaff_x20 + 0x21);
  *(undefined8 *)(puVar9 + 0x29) = uVar15;
  FUN_100003c28(&uStack_68);
  _swift_retain(uVar1);
  puVar10 = &local_70;
  FUN_100003c28(puVar10);
  FUN_100003c50();
  _swift_retain(uVar2);
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (lVar14,&local_71,0,FUN_100003bd4,puVar9,LVar5.unknown,
             PTR___type_metadata_for_Swift_Bool_100701758,puVar10,
             PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768);
  _swift_release(puVar9);
  (**(code **)(local_88 + 8))(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),LVar5.unknown)
  ;
  puVar9 = &DAT_100703c60;
  _swift_allocObject(&DAT_100703c60,0x39,7);
  lVar4 = local_80;
  uVar15 = *unaff_x20;
  uVar17 = unaff_x20[3];
  uVar16 = unaff_x20[2];
  *(undefined8 *)(puVar9 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar9 + 0x10) = uVar15;
  *(undefined8 *)(puVar9 + 0x28) = uVar17;
  *(undefined8 *)(puVar9 + 0x20) = uVar16;
  uVar15 = *(undefined8 *)((long)unaff_x20 + 0x19);
  *(undefined8 *)(puVar9 + 0x31) = *(undefined8 *)((long)unaff_x20 + 0x21);
  *(undefined8 *)(puVar9 + 0x29) = uVar15;
  (**(code **)(lVar12 + 0x10))(local_80,lVar14,puVar6);
  puVar11 = &DAT_10075e268;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar11 + 0x24);
  *(undefined8 *)(lVar4 + iVar3) = FUN_100003cd0;
  ((undefined8 *)(lVar4 + iVar3))[1] = puVar9;
  FUN_100003c28(&uStack_68);
  _swift_retain(uVar1);
  FUN_100003c28(&local_70);
  pcVar13 = *(code **)(lVar12 + 8);
  _swift_retain(uVar2);
  (*pcVar13)(lVar14,puVar6);
  return;
}

