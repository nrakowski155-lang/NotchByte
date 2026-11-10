// rea decompile_all
// name: FUN_100017514
// address: 0x100017514
// body: available
// range: 0x100017514-0x1000176ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100017514(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long extraout_x8;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar1 = 0;
  local_98 = param_1;
  FUN_100015bbc();
  lVar1 = *(long *)(lVar1 + -8);
  lVar9 = *(long *)(lVar1 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar10 = auStack_a0 + -(lVar9 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10075eea0;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  FUN_100018344(param_4,puVar10);
  uVar5 = (ulong)*(byte *)(lVar1 + 0x50);
  uVar7 = uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff);
  uVar6 = lVar9 + uVar7 + 7 & 0xfffffffffffffff8;
  puVar3 = &DAT_1007048c8;
  _swift_allocObject(&DAT_1007048c8,uVar6 + 8,uVar5 | 7);
  FUN_100014e4c(puVar10,puVar3 + uVar7,FUN_100015bbc);
  *(undefined8 *)(puVar3 + uVar6) = param_3;
  local_80 = param_3;
  uStack_78 = param_4;
  local_70 = param_2;
  FUN_1000337ac(0);
  FUN_100002a04(&DAT_10075eeb0,FUN_1000337ac,&TargetProtocolConformanceDescriptor_100612c00);
  _swift_retain(param_3);
  SwiftUI::Button::_init();
  local_68 = 0x3fed99999999999a;
  puVar3 = &DAT_10075eea8;
  FUN_100009b40(&DAT_10075eea8,&DAT_10075eea0,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar4 = puVar3;
  FUN_1000096e8();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (local_98,&local_68,puVar2,&DAT_100716658,puVar3,puVar4);
  (**(code **)(lVar8 + 8))((long)puVar10 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  return;
}

