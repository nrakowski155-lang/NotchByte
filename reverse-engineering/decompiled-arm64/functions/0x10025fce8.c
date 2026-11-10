// rea decompile_all
// name: FUN_10025fce8
// address: 0x10025fce8
// body: available
// range: 0x10025fce8-0x10025fe67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025fce8(long param_1)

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
  puVar4 = puVar5;
  if ((unaff_x20[3] & 1) != 0) {
    puVar3 = puVar5;
    _swift_isUniquelyReferenced_nonNull();
    *unaff_x20 = (size_t)puVar5;
    if ((int)puVar3 != 0) {
      sVar9 = unaff_x20[2];
      lVar7 = uVar8 - sVar9;
      if (SBORROW8(uVar8,sVar9)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe64);
        (*pcVar1)();
      }
      sVar11 = unaff_x20[1];
      Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
      _swift_unknownObjectRetain();
      _swift_dynamicCastClass();
      if (puVar4 == (undefined *)0x0) {
        _swift_unknownObjectRelease(puVar5);
        puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
      }
      lVar6 = *(long *)(puVar4 + 0x10);
      if ((undefined *)(sVar11 + sVar9 + lVar7) == puVar4 + lVar6 + 0x20) {
        uVar10 = *(ulong *)(puVar4 + 0x18);
        _swift_release();
        lVar6 = (uVar10 >> 1) - lVar6;
        bVar2 = SCARRY8(lVar7,lVar6);
        lVar7 = lVar7 + lVar6;
        if (bVar2) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe68);
          (*pcVar1)();
        }
      }
      else {
        _swift_release();
      }
      if (param_1 <= lVar7) goto LAB_10025fe04;
      puVar4 = (undefined *)*unaff_x20;
    }
  }
  sVar9 = unaff_x20[2];
  puVar3 = (undefined *)(uVar8 - sVar9);
  if (SBORROW8(uVar8,sVar9)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe4c);
    (*pcVar1)();
  }
  sVar11 = unaff_x20[1];
  puVar5 = puVar3;
  FUN_100250ed0(puVar3,param_1);
  if ((long)uVar8 < (long)sVar9) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe50);
    (*pcVar1)();
  }
  _memcpy(puVar5 + 0x20,(void *)(sVar11 + sVar9),(size_t)puVar3);
  if (SBORROW8(0,sVar9)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe54);
    (*pcVar1)();
  }
  lVar6 = *(long *)(puVar5 + 0x10);
  _swift_unknownObjectRelease(puVar4);
  lVar7 = sVar9 + lVar6;
  if (SCARRY8(sVar9,lVar6)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe58);
    (*pcVar1)();
  }
  if (lVar7 < (long)sVar9) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe5c);
    (*pcVar1)();
  }
  if (lVar7 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10025fe60);
    (*pcVar1)();
  }
  unaff_x20[1] = (long)(puVar5 + 0x20) - sVar9;
  unaff_x20[2] = sVar9;
  unaff_x20[3] = lVar7 * 2 | 1;
LAB_10025fe04:
  *unaff_x20 = (size_t)puVar5;
  return;
}

