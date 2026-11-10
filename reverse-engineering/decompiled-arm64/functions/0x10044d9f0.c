// rea decompile_all
// name: FUN_10044d9f0
// address: 0x10044d9f0
// body: available
// range: 0x10044d9f0-0x10044dc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10044dc00 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044d9f0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *unaff_x20;
  long lVar11;
  undefined *puVar12;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar4 = param_1;
  FUN_10008a550();
  lVar8 = unaff_x20[2];
  uVar9 = (ulong)unaff_x20[3] >> 1;
  lVar7 = uVar9 - lVar8;
  if (SBORROW8(uVar9,lVar8)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc08);
    (*pcVar3)();
  }
  lVar10 = lVar7;
  if ((unaff_x20[3] & 1) != 0) {
    puVar1 = (undefined *)*unaff_x20;
    lVar2 = unaff_x20[1];
    Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
    puVar5 = puVar1;
    _swift_unknownObjectRetain();
    _swift_dynamicCastClass();
    if (puVar5 == (undefined *)0x0) {
      _swift_unknownObjectRelease(puVar1);
      puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    lVar11 = *(long *)(puVar5 + 0x10);
    if ((undefined *)(lVar2 + lVar8 + lVar7) == puVar5 + lVar11 + 0x20) {
      uVar9 = *(ulong *)(puVar5 + 0x18);
      _swift_release();
      lVar11 = (uVar9 >> 1) - lVar11;
      lVar10 = lVar7 + lVar11;
      if (SCARRY8(lVar7,lVar11)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc24);
        (*pcVar3)();
      }
    }
    else {
      _swift_release();
    }
  }
  lVar8 = lVar7 + lVar4;
  if (SCARRY8(lVar7,lVar4)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc0c);
    (*pcVar3)();
  }
  lVar7 = lVar8;
  if (lVar10 < lVar8) {
    if (lVar10 + 0x4000000000000000 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc20);
      (*pcVar3)();
    }
    lVar7 = lVar10 * 2;
    if (lVar7 - lVar8 == 0 || lVar7 < lVar8) {
      lVar7 = lVar8;
    }
  }
  FUN_10044e038(lVar7);
  lVar8 = unaff_x20[2];
  uVar9 = (ulong)unaff_x20[3] >> 1;
  lVar7 = uVar9 - lVar8;
  if (!SBORROW8(uVar9,lVar8)) {
    puVar1 = (undefined *)(unaff_x20[1] + lVar8 + lVar7);
    lVar8 = lVar7;
    if ((unaff_x20[3] & 1) != 0) {
      puVar12 = (undefined *)*unaff_x20;
      Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
      puVar5 = puVar12;
      _swift_unknownObjectRetain();
      _swift_dynamicCastClass();
      if (puVar5 == (undefined *)0x0) {
        _swift_unknownObjectRelease(puVar12);
        puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
      }
      lVar10 = *(long *)(puVar5 + 0x10);
      if (puVar1 == puVar5 + lVar10 + 0x20) {
        uVar9 = *(ulong *)(puVar5 + 0x18);
        _swift_release();
        lVar10 = (uVar9 >> 1) - lVar10;
        lVar8 = lVar7 + lVar10;
        if (SCARRY8(lVar7,lVar10)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc28);
          (*pcVar3)();
        }
      }
      else {
        _swift_release();
      }
    }
    if (!SBORROW8(lVar8,lVar7)) {
      puVar6 = &local_c0;
      FUN_10008a630(puVar6,puVar1,(undefined8 *)(lVar8 - lVar7),param_1,param_2,param_3,param_4);
      if ((long)puVar6 < lVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc18);
        (*pcVar3)();
      }
      if (0 < (long)puVar6) {
        if (SCARRY8(lVar7,(long)puVar6)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc1c);
          (*pcVar3)();
        }
        FUN_100260080(lVar7 + (long)puVar6);
      }
      if (puVar6 == (undefined8 *)(lVar8 - lVar7)) {
        uStack_88 = uStack_b8;
        local_90 = local_c0;
        local_80 = local_b0;
        uStack_78 = local_a8;
        local_70 = local_a0;
        FUN_10044f368(&local_90);
      }
      _swift_bridgeObjectRelease(local_a8);
      return;
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc14);
    (*pcVar3)();
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10044dc10);
  (*pcVar3)();
}

