// rea decompile_all
// name: FUN_1000f73fc
// address: 0x1000f73fc
// body: available
// range: 0x1000f73fc-0x1000f760b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000f75d0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000f73fc(undefined8 param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 auStack_90 [2];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_68;
  
  puVar3 = &DAT_100766410;
  FUN_1000025c4();
  lVar12 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar11 = *(long *)(param_2 + 0x10);
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar11 != 0) {
    local_78 = param_3;
    uStack_70 = param_1;
    _swift_bridgeObjectRetain(param_2);
    lVar13 = 0x20;
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      lVar10 = *(long *)(param_2 + lVar13);
      if (1 < lVar10) {
        puVar4 = puVar5;
        _swift_isUniquelyReferenced_nonNull_native();
        local_68 = puVar5;
        if (((ulong)puVar4 & 1) == 0) {
          FUN_1001b45a0(0,*(long *)(puVar5 + 0x10) + 1,1);
        }
        uVar1 = *(ulong *)(local_68 + 0x10);
        if (*(ulong *)(local_68 + 0x18) >> 1 <= uVar1) {
          FUN_1001b45a0(1 < *(ulong *)(local_68 + 0x18),uVar1 + 1,1);
        }
        *(ulong *)(local_68 + 0x10) = uVar1 + 1;
        *(long *)(local_68 + uVar1 * 8 + 0x20) = lVar10;
        puVar5 = local_68;
      }
      lVar13 = lVar13 + 8;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    _swift_bridgeObjectRelease(param_2);
    param_1 = uStack_70;
    param_3 = local_78;
  }
  puVar4 = &DAT_10061c830;
  local_68 = puVar5;
  _swift_getKeyPath(&DAT_10061c830);
  puVar5 = &DAT_10070e928;
  _swift_allocObject(&DAT_10070e928,0x20,7);
  *(undefined8 *)(puVar5 + 0x10) = param_3;
  *(long *)(puVar5 + 0x18) = param_2;
  _swift_bridgeObjectRetain(param_2);
  puVar6 = &DAT_100766470;
  FUN_1000025c4(&DAT_100766470);
  puVar7 = &DAT_100766428;
  FUN_1000025c4(&DAT_100766428);
  puVar8 = &DAT_100766478;
  FUN_100009b40(&DAT_100766478,&DAT_100766470,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar9 = puVar8;
  FUN_1000fb4f0();
  *(undefined **)((long)auStack_90 + lVar2) = puVar9;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (auStack_80 + lVar2,puVar9,puVar4,FUN_1000fb624,puVar5,puVar6,puVar7,puVar8,
             PTR___protocol_witness_table_for_Swift_Int___Swift_Hashable_in_Swift_100701888);
  (**(code **)(lVar12 + 0x20))(param_1,auStack_80 + lVar2,puVar3);
  return;
}

