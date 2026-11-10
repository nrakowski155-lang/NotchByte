// rea decompile_all
// name: FUN_1005924dc
// address: 0x1005924dc
// body: available
// range: 0x1005924dc-0x1005927f7 inclusive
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

undefined * FUN_1005924dc(ID param_1,ulong param_2)

{
  ulong uVar1;
  ID IVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  long local_58 [5];
  
  FUN_100591c78();
  IVar2 = param_1;
  FUN_1005922b0();
  if (IVar2 == 0) {
    puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (*(long *)(param_1 + 0x10) != 0) goto LAB_100592554;
LAB_10059261c:
    local_58[2] = 0;
    local_58[1] = 0;
    local_58[4] = 0;
    local_58[3] = 0;
LAB_100592640:
    plVar8 = (long *)0x0;
    FUN_10024dacc(local_58 + 1);
  }
  else {
    IVar2 = _objc_msgSend(IVar2,"fontDescriptor");
    param_2 = 0;
    puVar3 = (undefined *)_objc_msgSend(IVar2,"symbolicTraits");
    FUN_100552ab0();
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_10059261c;
LAB_100592554:
    lVar4 = *(long *)PTR__NSStrikethroughStyleAttributeName_1006fe030;
    _swift_bridgeObjectRetain(param_1);
    thunk_FUN_10000e988(lVar4);
    if ((param_2 & 1) == 0) {
      _swift_bridgeObjectRelease(param_1);
      local_58[2] = 0;
      local_58[1] = 0;
      local_58[4] = 0;
      local_58[3] = 0;
      goto LAB_100592640;
    }
    FUN_10000e624(*(long *)(param_1 + 0x38) + lVar4 * 0x20,local_58 + 1);
    _swift_bridgeObjectRelease(param_1);
    if (local_58[4] == 0) goto LAB_100592640;
    plVar5 = local_58;
    plVar8 = local_58 + 1;
    _swift_dynamicCast(plVar5,plVar8,PTR___type_metadata_for_Any_1007028c8 + 8,
                       PTR___type_metadata_for_Swift_Int_100701880,6);
    if ((((ulong)plVar5 & 1) != 0) && (local_58[0] == 1)) {
      puVar6 = puVar3;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar3;
      if (((ulong)puVar6 & 1) == 0) {
        plVar8 = (long *)(*(long *)(puVar3 + 0x10) + 1);
        puVar7 = (undefined *)0x0;
        FUN_10054b3fc(0,plVar8,1,puVar3);
      }
      uVar1 = *(ulong *)(puVar7 + 0x10);
      plVar5 = (long *)(uVar1 + 1);
      puVar3 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
        puVar3 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        plVar8 = plVar5;
        FUN_10054b3fc(puVar3,plVar5,1,puVar7);
      }
      *(long **)(puVar3 + 0x10) = plVar5;
      puVar3[uVar1 + 0x20] = 3;
    }
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    local_58[2] = 0;
    local_58[1] = 0;
    local_58[4] = 0;
    local_58[3] = 0;
  }
  else {
    lVar4 = *(long *)PTR__NSUnderlineStyleAttributeName_1006fe048;
    _swift_bridgeObjectRetain(param_1);
    thunk_FUN_10000e988(lVar4);
    if (((ulong)plVar8 & 1) == 0) {
      _swift_bridgeObjectRelease(param_1);
      local_58[2] = 0;
      local_58[1] = 0;
      local_58[4] = 0;
      local_58[3] = 0;
    }
    else {
      FUN_10000e624(*(long *)(param_1 + 0x38) + lVar4 * 0x20,local_58 + 1);
      _swift_bridgeObjectRelease(param_1);
      if (local_58[4] != 0) {
        plVar5 = local_58;
        _swift_dynamicCast(plVar5,local_58 + 1,PTR___type_metadata_for_Any_1007028c8 + 8,
                           PTR___type_metadata_for_Swift_Int_100701880,6);
        if (((ulong)plVar5 & 1) != 0) {
          _swift_bridgeObjectRelease(param_1);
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
        goto LAB_100592758;
      }
    }
  }
  FUN_10024dacc(local_58 + 1,&DAT_1007805c0);
LAB_100592758:
  _swift_bridgeObjectRelease(param_1);
  return puVar3;
}

