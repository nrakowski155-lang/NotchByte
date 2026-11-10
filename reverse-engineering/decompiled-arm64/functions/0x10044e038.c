// rea decompile_all
// name: FUN_10044e038
// address: 0x10044e038
// body: available
// range: 0x10044e038-0x10044e1af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044e038(long param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  size_t *unaff_x20;
  long lVar6;
  long lVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  size_t sVar11;
  
  puVar5 = (undefined *)*unaff_x20;
  uVar8 = unaff_x20[3] >> 1;
  if (((unaff_x20[3] & 1) != 0) &&
     (puVar3 = puVar5, _swift_isUniquelyReferencedNonObjC_nonNull(), (int)puVar3 != 0)) {
    sVar9 = unaff_x20[2];
    lVar7 = uVar8 - sVar9;
    if (SBORROW8(uVar8,sVar9)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e1ac);
      (*pcVar1)();
    }
    sVar11 = unaff_x20[1];
    Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
    puVar3 = puVar5;
    _swift_unknownObjectRetain();
    _swift_dynamicCastClass();
    if (puVar3 == (undefined *)0x0) {
      _swift_unknownObjectRelease(puVar5);
      puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    lVar6 = *(long *)(puVar3 + 0x10);
    if ((undefined *)(sVar11 + sVar9 + lVar7) == puVar3 + lVar6 + 0x20) {
      uVar10 = *(ulong *)(puVar3 + 0x18);
      _swift_release();
      lVar6 = (uVar10 >> 1) - lVar6;
      bVar2 = SCARRY8(lVar7,lVar6);
      lVar7 = lVar7 + lVar6;
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e1b0);
        (*pcVar1)();
      }
    }
    else {
      _swift_release();
    }
    if (param_1 <= lVar7) goto LAB_10044e16c;
  }
  sVar9 = unaff_x20[2];
  puVar3 = (undefined *)(uVar8 - sVar9);
  if (SBORROW8(uVar8,sVar9)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e194);
    (*pcVar1)();
  }
  sVar11 = unaff_x20[1];
  puVar4 = puVar3;
  FUN_100443848(puVar3,param_1);
  if ((long)uVar8 < (long)sVar9) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e198);
    (*pcVar1)();
  }
  _memcpy(puVar4 + 0x20,(void *)(sVar11 + sVar9),(size_t)puVar3);
  if (SBORROW8(0,sVar9)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e19c);
    (*pcVar1)();
  }
  lVar6 = *(long *)(puVar4 + 0x10);
  _swift_unknownObjectRelease(puVar5);
  lVar7 = sVar9 + lVar6;
  if (SCARRY8(sVar9,lVar6)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e1a0);
    (*pcVar1)();
  }
  if (lVar7 < (long)sVar9) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e1a4);
    (*pcVar1)();
  }
  if (lVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10044e1a8);
    (*pcVar1)();
  }
  unaff_x20[1] = (long)(puVar4 + 0x20) - sVar9;
  unaff_x20[2] = sVar9;
  unaff_x20[3] = lVar7 * 2 | 1;
  puVar5 = puVar4;
LAB_10044e16c:
  *unaff_x20 = (size_t)puVar5;
  return;
}

