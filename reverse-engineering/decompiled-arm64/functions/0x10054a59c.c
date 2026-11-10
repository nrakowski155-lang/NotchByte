// rea decompile_all
// name: FUN_10054a59c
// address: 0x10054a59c
// body: available
// range: 0x10054a59c-0x10054a8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Type propagation algorithm not settling */

undefined * FUN_10054a59c(ID param_1,long *param_2)

{
  ulong uVar1;
  ID IVar2;
  ID self;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined *puVar6;
  undefined *puVar7;
  long local_58 [5];
  
  IVar2 = param_1;
  FUN_100546b3c();
  FUN_1005475f4();
  if (param_1 == 0) {
    puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (*(long *)(IVar2 + 0x10) != 0) goto LAB_10054a624;
LAB_10054a6ec:
    local_58[2] = 0;
    local_58[1] = 0;
    local_58[4] = 0;
    local_58[3] = 0;
LAB_10054a710:
    FUN_100546eb4(local_58 + 1);
  }
  else {
    self = _objc_msgSend(param_1,"fontDescriptor");
    param_2 = (long *)0x0;
    puVar3 = (undefined *)_objc_msgSend(self,"symbolicTraits");
    FUN_100552ab0();
    if (*(long *)(IVar2 + 0x10) == 0) goto LAB_10054a6ec;
LAB_10054a624:
    lVar4 = *(long *)PTR__NSStrikethroughStyleAttributeName_1006fe030;
    _swift_bridgeObjectRetain(IVar2);
    thunk_FUN_10000e988(lVar4);
    if (((ulong)param_2 & 1) == 0) {
      _swift_bridgeObjectRelease(IVar2);
      local_58[2] = 0;
      local_58[1] = 0;
      local_58[4] = 0;
      local_58[3] = 0;
      goto LAB_10054a710;
    }
    param_2 = (long *)0x0;
    FUN_10000e624(*(long *)(IVar2 + 0x38) + lVar4 * 0x20);
    _swift_bridgeObjectRelease(IVar2);
    if (local_58[4] == 0) goto LAB_10054a710;
    plVar5 = local_58;
    param_2 = local_58 + 1;
    _swift_dynamicCast(plVar5,param_2,PTR___type_metadata_for_Any_1007028c8 + 8,
                       PTR___type_metadata_for_Swift_Int_100701880,6);
    if ((((ulong)plVar5 & 1) != 0) && (local_58[0] == 1)) {
      puVar6 = puVar3;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar3;
      if (((ulong)puVar6 & 1) == 0) {
        param_2 = (long *)(*(long *)(puVar3 + 0x10) + 1);
        puVar7 = (undefined *)0x0;
        FUN_10054b3fc(0,param_2,1,puVar3);
      }
      uVar1 = *(ulong *)(puVar7 + 0x10);
      plVar5 = (long *)(uVar1 + 1);
      puVar3 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
        puVar3 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        param_2 = plVar5;
        FUN_10054b3fc(puVar3,plVar5,1,puVar7);
      }
      *(long **)(puVar3 + 0x10) = plVar5;
      puVar3[uVar1 + 0x20] = 3;
    }
  }
  if (*(long *)(IVar2 + 0x10) == 0) {
    local_58[2] = 0;
    local_58[1] = 0;
    local_58[4] = 0;
    local_58[3] = 0;
  }
  else {
    lVar4 = *(long *)PTR__NSUnderlineStyleAttributeName_1006fe048;
    _swift_bridgeObjectRetain(IVar2);
    thunk_FUN_10000e988(lVar4);
    if (((ulong)param_2 & 1) == 0) {
      _swift_bridgeObjectRelease(IVar2);
      local_58[2] = 0;
      local_58[1] = 0;
      local_58[4] = 0;
      local_58[3] = 0;
    }
    else {
      FUN_10000e624(*(long *)(IVar2 + 0x38) + lVar4 * 0x20,local_58 + 1);
      _swift_bridgeObjectRelease(IVar2);
      if (local_58[4] != 0) {
        plVar5 = local_58;
        _swift_dynamicCast(plVar5,local_58 + 1,PTR___type_metadata_for_Any_1007028c8 + 8,
                           PTR___type_metadata_for_Swift_Int_100701880,6);
        if (((ulong)plVar5 & 1) != 0) {
          _swift_bridgeObjectRelease(IVar2);
          if (local_58[0] != 1) {
            return puVar3;
          }
          puVar6 = puVar3;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar7 = puVar3;
          if (((ulong)puVar6 & 1) == 0) {
            puVar7 = (undefined *)0x0;
            FUN_10054b3fc(0,*(long *)(puVar3 + 0x10) + 1,1,puVar3);
          }
          uVar1 = *(ulong *)(puVar7 + 0x10);
          puVar3 = puVar7;
          if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
            puVar3 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
            FUN_10054b3fc(puVar3,uVar1 + 1,1,puVar7);
          }
          *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
          puVar3[uVar1 + 0x20] = 2;
          return puVar3;
        }
        goto LAB_10054a818;
      }
    }
  }
  FUN_100546eb4(local_58 + 1);
LAB_10054a818:
  _swift_bridgeObjectRelease(IVar2);
  return puVar3;
}

