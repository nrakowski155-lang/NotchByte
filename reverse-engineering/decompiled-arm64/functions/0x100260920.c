// rea decompile_all
// name: FUN_100260920
// address: 0x100260920
// body: available
// range: 0x100260920-0x100260b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100260920(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *unaff_x20;
  long lVar8;
  size_t sVar9;
  long lVar10;
  undefined *puVar11;
  ulong uVar12;
  undefined8 local_88;
  long lStack_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  
  uVar12 = param_4 >> 1;
  sVar9 = uVar12 - param_3;
  if (SBORROW8(uVar12,param_3)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b30);
    (*pcVar3)();
  }
  lVar6 = unaff_x20[2];
  uVar7 = (ulong)unaff_x20[3] >> 1;
  lVar5 = uVar7 - lVar6;
  if (SBORROW8(uVar7,lVar6)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b34);
    (*pcVar3)();
  }
  lVar8 = lVar5;
  if ((unaff_x20[3] & 1) != 0) {
    puVar1 = (undefined *)*unaff_x20;
    lVar2 = unaff_x20[1];
    Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
    puVar4 = puVar1;
    _swift_unknownObjectRetain();
    _swift_dynamicCastClass();
    if (puVar4 == (undefined *)0x0) {
      _swift_unknownObjectRelease(puVar1);
      puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    lVar10 = *(long *)(puVar4 + 0x10);
    if ((undefined *)(lVar2 + lVar6 + lVar5) == puVar4 + lVar10 + 0x20) {
      uVar7 = *(ulong *)(puVar4 + 0x18);
      _swift_release();
      lVar10 = (uVar7 >> 1) - lVar10;
      lVar8 = lVar5 + lVar10;
      if (SCARRY8(lVar5,lVar10)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b50);
        (*pcVar3)();
      }
    }
    else {
      _swift_release();
    }
  }
  lVar6 = lVar5 + sVar9;
  if (SCARRY8(lVar5,sVar9)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b38);
    (*pcVar3)();
  }
  lVar5 = lVar6;
  if (lVar8 < lVar6) {
    if (lVar8 + 0x4000000000000000 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b48);
      (*pcVar3)();
    }
    lVar5 = lVar8 * 2;
    if (lVar5 - lVar6 == 0 || lVar5 < lVar6) {
      lVar5 = lVar6;
    }
  }
  FUN_10025fce8(lVar5);
  lVar6 = unaff_x20[2];
  uVar7 = (ulong)unaff_x20[3] >> 1;
  lVar5 = uVar7 - lVar6;
  if (SBORROW8(uVar7,lVar6)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b3c);
    (*pcVar3)();
  }
  puVar1 = (undefined *)(unaff_x20[1] + lVar6 + lVar5);
  lVar6 = lVar5;
  if ((unaff_x20[3] & 1) != 0) {
    puVar11 = (undefined *)*unaff_x20;
    Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
    puVar4 = puVar11;
    _swift_unknownObjectRetain();
    _swift_dynamicCastClass();
    if (puVar4 == (undefined *)0x0) {
      _swift_unknownObjectRelease(puVar11);
      puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    lVar8 = *(long *)(puVar4 + 0x10);
    if (puVar1 == puVar4 + lVar8 + 0x20) {
      uVar7 = *(ulong *)(puVar4 + 0x18);
      _swift_release();
      lVar8 = (uVar7 >> 1) - lVar8;
      lVar6 = lVar5 + lVar8;
      if (SCARRY8(lVar5,lVar8)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b54);
        (*pcVar3)();
      }
    }
    else {
      _swift_release();
    }
  }
  if (!SBORROW8(lVar6,lVar5)) {
    if (uVar12 == param_3) {
      if (0 < (long)sVar9) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b44);
        (*pcVar3)();
      }
      sVar9 = 0;
      uVar12 = param_3;
    }
    else {
      if (lVar6 - lVar5 < (long)sVar9) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b4c);
        (*pcVar3)();
      }
      _memcpy(puVar1,(void *)(param_2 + param_3),sVar9);
      if (0 < (long)sVar9) {
        if (SCARRY8(lVar5,sVar9)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b58);
          (*pcVar3)();
        }
        FUN_100260080(lVar5 + sVar9);
      }
    }
    if (sVar9 == lVar6 - lVar5) {
      local_88 = param_1;
      lStack_80 = param_2;
      local_78 = param_3;
      uStack_70 = param_4;
      local_68 = uVar12;
      FUN_100260620(&local_88);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100260b40);
  (*pcVar3)();
}

