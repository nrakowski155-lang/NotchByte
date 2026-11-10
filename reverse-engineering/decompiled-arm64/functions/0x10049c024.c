// rea decompile_all
// name: FUN_10049c024
// address: 0x10049c024
// body: available
// range: 0x10049c024-0x10049c1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010049c18c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10049c024(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ObservedObject<undefined> OVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar7 = *(long *)(param_6 + -8);
  lVar8 = *(long *)(lVar7 + 0x40);
  local_98 = param_2;
  local_90 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar1 = &DAT_1007794e8;
  FUN_1001be828();
  puVar2 = puVar1;
  _swift_allocObject();
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  local_78 = puVar2;
  SwiftUI::State::init(&local_70,&local_78,puVar1);
  local_88 = uStack_68;
  uStack_80 = local_70;
  (**(code **)(lVar7 + 0x10))(auStack_a0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),param_2,param_6);
  uVar5 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar9 = uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff);
  uVar6 = lVar8 + uVar9 + 7 & 0xfffffffffffffff8;
  puVar1 = &DAT_10073d008;
  _swift_allocObject(&DAT_10073d008,uVar6 + 0x10,uVar5 | 7);
  *(long *)(puVar1 + 0x10) = param_6;
  *(undefined8 *)(puVar1 + 0x18) = param_7;
  (**(code **)(lVar7 + 0x20))
            (puVar1 + uVar9,auStack_a0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),param_6);
  *(undefined8 *)(puVar1 + uVar6) = param_3;
  *(undefined8 *)((long)(puVar1 + uVar6) + 8) = local_90;
  puVar2 = &DAT_1007794d0;
  FUN_1001be828();
  puVar3 = puVar2;
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined8 *)(puVar3 + 0x20) = param_5;
  _swift_retain(param_5);
  FUN_100499df0();
  puVar3 = &DAT_1007794c8;
  FUN_1001d7668(&DAT_1007794c8,&DAT_1007794d0,&TargetProtocolConformanceDescriptor_1006780a8);
  OVar4 = SwiftUI::ObservedObject::init(puVar3,puVar2,puVar3);
  _swift_release(param_5);
  (**(code **)(lVar7 + 8))(local_98,param_6);
  *param_1 = uStack_80;
  param_1[1] = local_88;
  param_1[2] = FUN_10049cb88;
  param_1[3] = puVar1;
  param_1[4] = OVar4.unknown;
  param_1[5] = puVar2;
  return;
}

