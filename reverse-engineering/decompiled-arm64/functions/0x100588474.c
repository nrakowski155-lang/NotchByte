// rea decompile_all
// name: FUN_100588474
// address: 0x100588474
// body: available
// range: 0x100588474-0x100588727 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_100588474(undefined *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long local_38;
  
  puVar8 = param_2;
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (((ulong)param_1 >> 0x20 & 1) == 0) {
    FUN_100552ab0();
    puVar7 = param_1;
  }
  if (param_2 == (undefined8 *)0x0) {
    return puVar7;
  }
  if (param_2[2] == 0) {
    uStack_48 = 0;
    local_50 = 0;
    local_38 = 0;
    uStack_40 = 0;
  }
  else {
    lVar3 = *(long *)PTR__NSStrikethroughStyleAttributeName_1006fe030;
    _swift_bridgeObjectRetain(param_2);
    thunk_FUN_10000e988(lVar3);
    if (((ulong)puVar8 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      uStack_48 = 0;
      local_50 = 0;
      local_38 = 0;
      uStack_40 = 0;
    }
    else {
      puVar8 = (undefined8 *)0x0;
      FUN_10000e624(param_2[7] + lVar3 * 0x20);
      _swift_bridgeObjectRelease(param_2);
      if (local_38 != 0) {
        plVar4 = &local_58;
        puVar8 = &local_50;
        _swift_dynamicCast(plVar4,puVar8,PTR___type_metadata_for_Any_1007028c8 + 8,
                           PTR___type_metadata_for_Swift_Int_100701880,6);
        if ((((ulong)plVar4 & 1) != 0) && (local_58 == 1)) {
          puVar5 = puVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar6 = puVar7;
          if (((ulong)puVar5 & 1) == 0) {
            puVar8 = (undefined8 *)(*(long *)(puVar7 + 0x10) + 1);
            puVar6 = (undefined *)0x0;
            FUN_10054b3fc(0,puVar8,1,puVar7);
          }
          uVar2 = *(ulong *)(puVar6 + 0x10);
          puVar1 = (undefined8 *)(uVar2 + 1);
          puVar7 = puVar6;
          if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar2) {
            puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
            puVar8 = puVar1;
            FUN_10054b3fc(puVar7,puVar1,1,puVar6);
          }
          *(undefined8 **)(puVar7 + 0x10) = puVar1;
          puVar7[uVar2 + 0x20] = 3;
        }
        goto LAB_100588594;
      }
    }
  }
  FUN_100546eb4(&local_50);
LAB_100588594:
  if (param_2[2] == 0) {
    uStack_48 = 0;
    local_50 = 0;
    local_38 = 0;
    uStack_40 = 0;
  }
  else {
    lVar3 = *(long *)PTR__NSUnderlineStyleAttributeName_1006fe048;
    _swift_bridgeObjectRetain(param_2);
    thunk_FUN_10000e988(lVar3);
    if (((ulong)puVar8 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      uStack_48 = 0;
      local_50 = 0;
      local_38 = 0;
      uStack_40 = 0;
    }
    else {
      FUN_10000e624(param_2[7] + lVar3 * 0x20,&local_50);
      _swift_bridgeObjectRelease(param_2);
      if (local_38 != 0) {
        plVar4 = &local_58;
        _swift_dynamicCast(plVar4,&local_50,PTR___type_metadata_for_Any_1007028c8 + 8,
                           PTR___type_metadata_for_Swift_Int_100701880,6);
        if (((ulong)plVar4 & 1) == 0) {
          return puVar7;
        }
        if (local_58 != 1) {
          return puVar7;
        }
        puVar5 = puVar7;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar6 = puVar7;
        if (((ulong)puVar5 & 1) == 0) {
          puVar6 = (undefined *)0x0;
          FUN_10054b3fc(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7);
        }
        uVar2 = *(ulong *)(puVar6 + 0x10);
        puVar7 = puVar6;
        if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar2) {
          puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
          FUN_10054b3fc(puVar7,uVar2 + 1,1,puVar6);
        }
        *(ulong *)(puVar7 + 0x10) = uVar2 + 1;
        puVar7[uVar2 + 0x20] = 2;
        return puVar7;
      }
    }
  }
  FUN_100546eb4(&local_50);
  return puVar7;
}

