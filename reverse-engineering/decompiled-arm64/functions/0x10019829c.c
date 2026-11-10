// rea decompile_all
// name: FUN_10019829c
// address: 0x10019829c
// body: available
// range: 0x10019829c-0x10019857f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001983e0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10019829c(long param_1)

{
  int iVar1;
  undefined *puVar2;
  Button<undefined> BVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  Text TVar8;
  Text TVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined1 *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 *unaff_x20;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long local_d0;
  undefined *local_c8;
  long local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined1 auStack_a0 [16];
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined *local_70;
  undefined *puStack_68;
  ulong uVar7;
  
  puVar5 = &DAT_1007633a8;
  local_a8 = param_1;
  FUN_1000025c4();
  local_d0 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar13 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076b400;
  FUN_1000025c4();
  local_c0 = *(long *)(puVar6 + -8);
  local_c8 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar15 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076b408;
  FUN_1000025c4();
  local_b8 = *(long *)(puVar6 + -8);
  puStack_b0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar14 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  _swift_retain(unaff_x20[5]);
  puVar12 = auStack_a0;
  BVar3 = SwiftUI::Button::_init();
  uVar7 = (ulong)BVar3.fillVertically;
  local_70 = (undefined *)unaff_x20[2];
  uVar16 = unaff_x20[3];
  puStack_68 = (undefined *)uVar16;
  FUN_100009414();
  uVar4 = (uint)uVar7;
  _swift_bridgeObjectRetain(uVar16);
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  TVar8 = SwiftUI::Text::_init(uVar7,PTR___type_metadata_for_Swift_String_100701480,uVar7);
  TVar9 = TVar8;
  FUN_100198604();
  (extension_SwiftUI)::SwiftUI::View::_help(TVar8);
  FUN_10000e010(TVar8.unknown,puVar6,uVar4 & 1);
  _swift_bridgeObjectRelease(puVar12);
  (**(code **)(local_d0 + 8))(lVar13,puVar5);
  puStack_68 = (undefined *)unaff_x20[8];
  local_70 = (undefined *)unaff_x20[7];
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)TVar9.unknown);
  local_7a = *(undefined1 *)(unaff_x20 + 6);
  local_79 = *(undefined1 *)(unaff_x20 + 9);
  ppuVar10 = &local_70;
  local_70 = puVar5;
  puStack_68 = TVar9.unknown;
  _swift_getOpaqueTypeConformance2
            (ppuVar10,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_help(SwiftUI_Text)__>_some>>_100700728
             ,1);
  ppuVar11 = ppuVar10;
  FUN_10019864c();
  puVar5 = local_c8;
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (lVar14,&local_7b,local_c8,&DAT_10070a470,ppuVar10,ppuVar11);
  (**(code **)(local_c0 + 8))(lVar15,puVar5);
  puVar5 = &DAT_100715728;
  _swift_allocObject(&DAT_100715728,0x59,7);
  lVar15 = local_a8;
  puVar2 = puStack_b0;
  lVar13 = local_b8;
  uVar16 = unaff_x20[4];
  uVar18 = unaff_x20[7];
  uVar17 = unaff_x20[6];
  *(undefined8 *)(puVar5 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar5 + 0x30) = uVar16;
  *(undefined8 *)(puVar5 + 0x48) = uVar18;
  *(undefined8 *)(puVar5 + 0x40) = uVar17;
  uVar16 = *(undefined8 *)((long)unaff_x20 + 0x39);
  *(undefined8 *)(puVar5 + 0x51) = *(undefined8 *)((long)unaff_x20 + 0x41);
  *(undefined8 *)(puVar5 + 0x49) = uVar16;
  uVar18 = *unaff_x20;
  uVar17 = unaff_x20[3];
  uVar16 = unaff_x20[2];
  *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar18;
  *(undefined8 *)(puVar5 + 0x28) = uVar17;
  *(undefined8 *)(puVar5 + 0x20) = uVar16;
  (**(code **)(local_b8 + 0x10))(local_a8,lVar14,puStack_b0);
  puVar6 = &DAT_10076b418;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar6 + 0x24);
  *(undefined8 *)(lVar15 + iVar1) = FUN_1001986c8;
  ((undefined8 *)(lVar15 + iVar1))[1] = puVar5;
  FUN_100117a84();
  (**(code **)(lVar13 + 8))(lVar14,puVar2);
  return;
}

