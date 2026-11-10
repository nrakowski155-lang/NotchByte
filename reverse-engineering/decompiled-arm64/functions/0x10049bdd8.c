// rea decompile_all
// name: FUN_10049bdd8
// address: 0x10049bdd8
// body: available
// range: 0x10049bdd8-0x10049bf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010049bf44 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10049bdd8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ObservedObject<undefined> OVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_80;
  undefined *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar9 = *(long *)(param_4 + -8);
  lVar7 = *(long *)(lVar9 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)&local_80 - (lVar7 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_1007794e8;
  FUN_1001be828();
  puVar2 = puVar1;
  _swift_allocObject();
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  local_78 = puVar2;
  SwiftUI::State::init(&local_70,&local_78,puVar1);
  local_80 = uStack_68;
  (**(code **)(lVar9 + 0x10))(lVar6,param_2,param_4);
  uVar5 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar8 = uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff);
  puVar1 = &DAT_10073cfb8;
  _swift_allocObject(&DAT_10073cfb8,uVar8 + lVar7,uVar5 | 7);
  *(long *)(puVar1 + 0x10) = param_4;
  *(undefined8 *)(puVar1 + 0x18) = param_5;
  (**(code **)(lVar9 + 0x20))(puVar1 + uVar8,lVar6,param_4);
  puVar2 = &DAT_10073cfe0;
  _swift_allocObject(&DAT_10073cfe0,0x20,7);
  *(code **)(puVar2 + 0x10) = FUN_10049cad0;
  *(undefined **)(puVar2 + 0x18) = puVar1;
  puVar1 = &DAT_1007794d0;
  FUN_1001be828();
  puVar3 = puVar1;
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined8 *)(puVar3 + 0x20) = param_3;
  _swift_retain(param_3);
  FUN_100499df0();
  puVar3 = &DAT_1007794c8;
  FUN_1001d7668(&DAT_1007794c8,&DAT_1007794d0,&TargetProtocolConformanceDescriptor_1006780a8);
  OVar4 = SwiftUI::ObservedObject::init(puVar3,puVar1,puVar3);
  _swift_release(param_3);
  (**(code **)(lVar9 + 8))(param_2,param_4);
  *param_1 = local_70;
  param_1[1] = local_80;
  param_1[2] = FUN_10049caec;
  param_1[3] = puVar2;
  param_1[4] = OVar4.unknown;
  param_1[5] = puVar1;
  return;
}

