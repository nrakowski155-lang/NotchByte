// rea decompile_all
// name: FUN_1005649a8
// address: 0x1005649a8
// body: available
// range: 0x1005649a8-0x100564bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100564b60 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005649a8(undefined8 param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 auStack_f0 [2];
  long local_e0;
  undefined8 uStack_d8;
  long lStack_d0;
  undefined8 uStack_bf;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined2 uStack_98;
  undefined6 local_96;
  undefined2 uStack_90;
  undefined8 uStack_8e;
  long local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_5f;
  
  lVar2 = 0;
  FUN_100562738();
  lVar13 = *(long *)(lVar2 + -8);
  lVar11 = *(long *)(lVar13 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = -(lVar11 + 0xfU & 0xfffffffffffffff0);
  lVar10 = (long)&local_e0 + lVar2;
  uStack_a8 = *(undefined8 *)(param_2 + 0x18);
  local_b0 = *(undefined8 *)(param_2 + 0x10);
  uStack_a0 = *(undefined8 *)(param_2 + 0x20);
  uStack_98 = (undefined2)*(undefined8 *)(param_2 + 0x28);
  uStack_8e = *(undefined8 *)(param_2 + 0x32);
  local_96 = (undefined6)*(undefined8 *)(param_2 + 0x2a);
  uStack_90 = (undefined2)((ulong)*(undefined8 *)(param_2 + 0x2a) >> 0x30);
  FUN_100018308(&local_b0,FUN_100556134);
  FUN_100554954(&local_e0);
  FUN_100018308(&local_b0,FUN_100556180);
  uStack_78 = uStack_d8;
  local_80 = local_e0;
  local_70 = lStack_d0;
  uStack_5f = uStack_bf;
  _swift_bridgeObjectRetain(lStack_d0);
  FUN_10055d52c(&local_80);
  bVar1 = *(long *)(lStack_d0 + 0x10) == 0;
  if (!bVar1) {
    local_e0 = lStack_d0;
    FUN_100565904(param_2,lVar10);
    uVar9 = (ulong)*(byte *)(lVar13 + 0x50);
    uVar14 = uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff);
    uVar12 = lVar11 + uVar14 + 7 & 0xfffffffffffffff8;
    puVar3 = &DAT_100743b20;
    _swift_allocObject(&DAT_100743b20,uVar12 + 8,uVar9 | 7);
    FUN_100565bf0(lVar10,puVar3 + uVar14);
    *(undefined8 *)(puVar3 + uVar12) = param_3;
    _swift_bridgeObjectRetain(lStack_d0);
    _swift_retain(param_3);
    puVar4 = &DAT_100780850;
    FUN_1001be828(&DAT_100780850);
    uVar5 = 0;
    FUN_10053f90c(0);
    puVar6 = &DAT_100781610;
    FUN_1001d7668(&DAT_100781610,&DAT_100780850,
                  PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
    puVar7 = &DAT_100781618;
    FUN_100002a04(&DAT_100781618,FUN_10053f90c,&TargetProtocolConformanceDescriptor_10067d940);
    puVar8 = puVar7;
    FUN_100565c38();
    *(undefined **)((long)auStack_f0 + lVar2) = puVar8;
    (extension_SwiftUI)::SwiftUI::ForEach::_init
              (param_1,puVar8,thunk_FUN_100565eb8,puVar3,puVar4,
               PTR___type_metadata_for_Swift_String_100701480,uVar5,puVar6,puVar7);
  }
  puVar3 = &DAT_100781628;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar3 + -8) + 0x38))(param_1,bVar1,1,puVar3);
  _swift_bridgeObjectRelease(lStack_d0);
  return;
}

