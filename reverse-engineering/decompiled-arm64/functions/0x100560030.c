// rea decompile_all
// name: FUN_100560030
// address: 0x100560030
// body: available
// range: 0x100560030-0x1005601f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100560128 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100560030(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  BorderedButtonStyle BVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  BorderedButtonStyle BVar5;
  undefined *puVar6;
  long extraout_x8;
  long unaff_x20;
  long lVar7;
  long lVar8;
  undefined8 local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  undefined7 local_c7;
  undefined8 uStack_bf;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined2 uStack_98;
  undefined6 local_96;
  undefined2 uStack_90;
  undefined8 uStack_8e;
  undefined8 local_80;
  undefined *puStack_78;
  undefined8 uStack_70;
  undefined2 local_67;
  char cStack_65;
  undefined4 uStack_64;
  undefined8 uStack_5f;
  
  BVar2 = SwiftUI::BorderedButtonStyle::typeMetadataAccessor();
  lVar8 = *(long *)(BVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar7 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_a8 = *(undefined8 *)(unaff_x20 + 0x18);
  local_b0 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_a0 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_98 = (undefined2)*(undefined8 *)(unaff_x20 + 0x28);
  uStack_8e = *(undefined8 *)(unaff_x20 + 0x32);
  local_96 = (undefined6)*(undefined8 *)(unaff_x20 + 0x2a);
  uStack_90 = (undefined2)((ulong)*(undefined8 *)(unaff_x20 + 0x2a) >> 0x30);
  FUN_100018308(&local_b0,FUN_100556134);
  FUN_100554954(&local_e0);
  FUN_100018308(&local_b0,FUN_100556180);
  puStack_78 = puStack_d8;
  local_80 = local_e0;
  uStack_70 = local_d0;
  uStack_5f = uStack_bf;
  local_67 = (undefined2)local_c7;
  cStack_65 = (char)((uint7)local_c7 >> 0x10);
  uStack_64 = (undefined4)((uint7)local_c7 >> 0x18);
  FUN_10055d52c(&local_80);
  bVar1 = cStack_65 != '\x01';
  if (!bVar1) {
    uVar3 = 0;
    FUN_100579388();
    puVar4 = &DAT_10077fe18;
    FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
    _swift_retain(param_2);
    puStack_d8 = (undefined *)SwiftUI::ObservedObject::init(puVar4,uVar3,puVar4);
    local_e0 = 0x3ff0000000000000;
    local_d0 = uVar3;
    BVar5 = SwiftUI::BorderedButtonStyle::init();
    FUN_100561304();
    puVar6 = &DAT_100781488;
    FUN_100002a04(&DAT_100781488,PTR_typeMetadataAccessor_1006ffde0,
                  PTR_SwiftUI__SwiftUI__BorderedButtonStyle_>SwiftUI__PrimitiveButtonStyle_1006ffdd0
                 );
    (extension_SwiftUI)::SwiftUI::View::_buttonStyle
              (param_1,lVar7,&DAT_100744508,BVar2.unknown,BVar5.unknown,puVar6);
    (**(code **)(lVar8 + 8))(lVar7,BVar2.unknown);
    _swift_release(uVar3);
  }
  puVar6 = &DAT_100781478;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar6 + -8) + 0x38))(param_1,bVar1,1,puVar6);
  return;
}

