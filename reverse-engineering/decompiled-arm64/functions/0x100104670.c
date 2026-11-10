// rea decompile_all
// name: FUN_100104670
// address: 0x100104670
// body: available
// range: 0x100104670-0x10010484b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100104670(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long extraout_x8;
  undefined8 *unaff_x20;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_120 [16];
  undefined8 local_f0 [8];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined8 uStack_79;
  
  puVar1 = &DAT_1007669c8;
  FUN_1000025c4();
  lVar4 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  uStack_a8 = unaff_x20[6];
  local_b0 = unaff_x20[5];
  uStack_98 = unaff_x20[8];
  uStack_a0 = unaff_x20[7];
  local_90 = unaff_x20[9];
  uStack_88 = (undefined7)unaff_x20[10];
  uStack_79 = *(undefined8 *)((long)unaff_x20 + 0x5f);
  uStack_81 = (undefined1)*(undefined8 *)((long)unaff_x20 + 0x57);
  uStack_80 = (undefined7)((ulong)*(undefined8 *)((long)unaff_x20 + 0x57) >> 8);
  FUN_10002fe1c(&local_b0,FUN_10002e95c);
  FUN_1001879c8(local_f0);
  FUN_10002fe1c(&local_b0,FUN_10002e9c0);
  puVar2 = &DAT_10070f5e8;
  _swift_allocObject(&DAT_10070f5e8,0x77,7);
  uVar5 = unaff_x20[8];
  uVar7 = unaff_x20[0xb];
  uVar6 = unaff_x20[10];
  *(undefined8 *)(puVar2 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar2 + 0x50) = uVar5;
  *(undefined8 *)(puVar2 + 0x68) = uVar7;
  *(undefined8 *)(puVar2 + 0x60) = uVar6;
  *(undefined8 *)(puVar2 + 0x6f) = *(undefined8 *)((long)unaff_x20 + 0x5f);
  uVar5 = *unaff_x20;
  uVar7 = unaff_x20[3];
  uVar6 = unaff_x20[2];
  *(undefined8 *)(puVar2 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar2 + 0x10) = uVar5;
  *(undefined8 *)(puVar2 + 0x28) = uVar7;
  *(undefined8 *)(puVar2 + 0x20) = uVar6;
  uVar7 = unaff_x20[4];
  uVar6 = unaff_x20[7];
  uVar5 = unaff_x20[6];
  *(undefined8 *)(puVar2 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar2 + 0x30) = uVar7;
  *(undefined8 *)(puVar2 + 0x48) = uVar6;
  *(undefined8 *)(puVar2 + 0x40) = uVar5;
  FUN_100106440();
  FUN_1000025c4(&DAT_1007669d0);
  FUN_1001064e8();
  SwiftUI::Button::_init();
  local_f0[0] = 0x3fed99999999999a;
  puVar2 = &DAT_100766a10;
  FUN_100009b40(&DAT_100766a10,&DAT_1007669c8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar3 = puVar2;
  FUN_1000096e8();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (param_1,local_f0,puVar1,&DAT_100716658,puVar2,puVar3);
  (**(code **)(lVar4 + 8))(auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}

