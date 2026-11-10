// rea decompile_all
// name: FUN_100254a84
// address: 0x100254a84
// body: available
// range: 0x100254a84-0x100254fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100254ed8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1 * FUN_100254a84(undefined1 *param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  __int64 _Var6;
  undefined *puVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *unaff_x24;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  if (param_2 >> 0x3d != 4) {
    pcVar9 = "Object is not homogeneous";
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,param_1,0,0);
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *param_1 = 0xb;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    uVar14 = 0xd000000000000017;
    goto LAB_100254f54;
  }
  puVar10 = *(undefined1 **)((param_2 & 0x1fffffffffffffff) + 0x10);
  lVar11 = param_3;
  _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_Bool_100701758);
  if (lVar11 == 0) {
    lVar11 = param_3;
    _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_Int_100701880);
    if (lVar11 != 0) {
      lVar11 = *(long *)(puVar10 + 0x10);
      if (lVar11 == 0) {
        _swift_bridgeObjectRetain(puVar10);
        puVar7 = PTR___type_metadata_for_Swift_Int_100701880;
        puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
      }
      else {
        _swift_bridgeObjectRetain(puVar10);
        puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
        puVar12 = (ulong *)(puVar10 + 0x20);
        do {
          if (*puVar12 >> 0x3d == 1) {
            uVar14 = *(undefined8 *)((*puVar12 & 0x1fffffffffffffff) + 0x10);
            puVar5 = puVar3;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar4 = puVar3;
            if (((ulong)puVar5 & 1) == 0) {
              puVar4 = (undefined1 *)0x0;
              FUN_1002517e0(0,*(long *)(puVar3 + 0x10) + 1,1,puVar3);
            }
            uVar8 = *(ulong *)(puVar4 + 0x10);
            puVar3 = puVar4;
            if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar8) {
              puVar3 = (undefined1 *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
              FUN_1002517e0(puVar3,uVar8 + 1,1,puVar4);
            }
            *(ulong *)(puVar3 + 0x10) = uVar8 + 1;
            *(undefined8 *)(puVar3 + uVar8 * 8 + 0x20) = uVar14;
          }
          lVar11 = lVar11 + -1;
          puVar7 = PTR___type_metadata_for_Swift_Int_100701880;
          puVar12 = puVar12 + 1;
        } while (lVar11 != 0);
      }
      goto LAB_100254ea8;
    }
    lVar11 = param_3;
    _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_Double_100701798);
    if (lVar11 != 0) {
      lVar11 = *(long *)(puVar10 + 0x10);
      if (lVar11 == 0) {
        _swift_bridgeObjectRetain(puVar10);
        puVar7 = PTR___type_metadata_for_Swift_Double_100701798;
        puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
      }
      else {
        _swift_bridgeObjectRetain(puVar10);
        puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
        puVar12 = (ulong *)(puVar10 + 0x20);
        do {
          if (*puVar12 >> 0x3d == 2) {
            uVar14 = *(undefined8 *)((*puVar12 & 0x1fffffffffffffff) + 0x10);
            puVar5 = puVar3;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar4 = puVar3;
            if (((ulong)puVar5 & 1) == 0) {
              puVar4 = (undefined1 *)0x0;
              FUN_1002516e8(0,*(long *)(puVar3 + 0x10) + 1,1,puVar3);
            }
            uVar8 = *(ulong *)(puVar4 + 0x10);
            puVar3 = puVar4;
            if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar8) {
              puVar3 = (undefined1 *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
              FUN_1002516e8(puVar3,uVar8 + 1,1,puVar4);
            }
            *(ulong *)(puVar3 + 0x10) = uVar8 + 1;
            *(undefined8 *)(puVar3 + uVar8 * 8 + 0x20) = uVar14;
          }
          lVar11 = lVar11 + -1;
          puVar7 = PTR___type_metadata_for_Swift_Double_100701798;
          puVar12 = puVar12 + 1;
        } while (lVar11 != 0);
      }
      goto LAB_100254ea8;
    }
    lVar11 = param_3;
    _swift_dynamicCastMetatype(param_3,PTR___type_metadata_for_Swift_String_100701480);
    param_1 = (undefined1 *)0x0;
    if (lVar11 != 0) {
      lVar11 = *(long *)(puVar10 + 0x10);
      if (lVar11 == 0) {
        _swift_bridgeObjectRetain(puVar10);
        puVar7 = PTR___type_metadata_for_Swift_String_100701480;
        puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
      }
      else {
        _swift_bridgeObjectRetain_n(puVar10,2);
        lVar13 = 0x20;
        puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
        do {
          if (*(ulong *)(puVar10 + lVar13) >> 0x3d == 3) {
            uVar8 = *(ulong *)(puVar10 + lVar13) & 0x1fffffffffffffff;
            uVar14 = *(undefined8 *)(uVar8 + 0x10);
            uVar1 = *(undefined8 *)(uVar8 + 0x18);
            _swift_bridgeObjectRetain(uVar1);
            puVar5 = puVar3;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar4 = puVar3;
            if (((ulong)puVar5 & 1) == 0) {
              puVar4 = (undefined1 *)0x0;
              FUN_1002515ac(0,*(long *)(puVar3 + 0x10) + 1,1,puVar3);
            }
            uVar8 = *(ulong *)(puVar4 + 0x10);
            puVar3 = puVar4;
            if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar8) {
              puVar3 = (undefined1 *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
              FUN_1002515ac(puVar3,uVar8 + 1,1,puVar4);
            }
            *(ulong *)(puVar3 + 0x10) = uVar8 + 1;
            *(undefined8 *)(puVar3 + uVar8 * 0x10 + 0x20) = uVar14;
            *(undefined8 *)(puVar3 + uVar8 * 0x10 + 0x28) = uVar1;
          }
          lVar13 = lVar13 + 8;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
        _swift_bridgeObjectRelease(puVar10);
        puVar7 = PTR___type_metadata_for_Swift_String_100701480;
      }
      goto LAB_100254ea8;
    }
  }
  else {
    lVar11 = *(long *)(puVar10 + 0x10);
    if (lVar11 == 0) {
      _swift_bridgeObjectRetain(puVar10);
      puVar7 = PTR___type_metadata_for_Swift_Bool_100701758;
      puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      _swift_bridgeObjectRetain(puVar10);
      puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar12 = (ulong *)(puVar10 + 0x20);
      do {
        if (*puVar12 >> 0x3d == 0) {
          uVar2 = *(undefined1 *)(*puVar12 + 0x10);
          puVar5 = puVar3;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar4 = puVar3;
          if (((ulong)puVar5 & 1) == 0) {
            puVar4 = (undefined1 *)0x0;
            FUN_1002518d8(0,*(long *)(puVar3 + 0x10) + 1,1,puVar3);
          }
          uVar8 = *(ulong *)(puVar4 + 0x10);
          puVar3 = puVar4;
          if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar8) {
            puVar3 = (undefined1 *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
            FUN_1002518d8(puVar3,uVar8 + 1,1,puVar4);
          }
          *(ulong *)(puVar3 + 0x10) = uVar8 + 1;
          puVar3[uVar8 + 0x20] = uVar2;
        }
        lVar11 = lVar11 + -1;
        puVar7 = PTR___type_metadata_for_Swift_Bool_100701758;
        puVar12 = puVar12 + 1;
      } while (lVar11 != 0);
    }
LAB_100254ea8:
    unaff_x24 = puVar3;
    Swift::__arrayConditionalCast(puVar3,puVar7,param_3);
    _swift_bridgeObjectRelease(puVar3);
    param_1 = puVar10;
    if (unaff_x24 != (undefined1 *)0x0) {
      lVar11 = *(long *)(puVar10 + 0x10);
      _swift_bridgeObjectRelease(puVar10);
      _Var6 = Swift::Array<undefined>::get_count(unaff_x24,param_3);
      param_1 = unaff_x24;
      if (lVar11 == _Var6) {
        return unaff_x24;
      }
    }
    _swift_bridgeObjectRelease();
  }
  pcVar9 = "Element is not an array";
  FUN_100235eec();
  _swift_allocError(&DAT_10071e1c0,param_1,0,0);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *param_1 = 0xb;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar14 = 0xd000000000000018;
LAB_100254f54:
  local_70 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  local_90 = 0;
  *(undefined8 *)(param_1 + 0x18) = uVar14;
  *(ulong *)(param_1 + 0x20) = (ulong)pcVar9 | 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_100235f2c(&local_90);
  _swift_willThrow();
  return unaff_x24;
}

