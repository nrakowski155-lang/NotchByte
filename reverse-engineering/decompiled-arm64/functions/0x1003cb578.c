// rea decompile_all
// name: FUN_1003cb578
// address: 0x1003cb578
// body: available
// range: 0x1003cb578-0x1003cb77b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003cb578(undefined8 param_1,long param_2,ulong param_3,ulong param_4,long param_5)

{
  long lVar1;
  char cVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  size_t sVar10;
  
  param_4 = param_4 >> 1;
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_4 != param_3) {
    lVar7 = *(long *)(param_5 + 0x10);
    _swift_unknownObjectRetain();
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      if ((long)param_4 <= (long)param_3) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003cb770);
        (*pcVar3)();
      }
      cVar2 = *(char *)(param_2 + param_3);
      if (lVar7 == 0) {
LAB_1003cb680:
        puVar4 = &DAT_100773f18;
        FUN_1001be828();
        _swift_allocObject();
        *(undefined8 *)(puVar4 + 0x18) = 2;
        *(undefined8 *)(puVar4 + 0x10) = 1;
        pcVar6 = puVar4 + 0x20;
        sVar10 = 1;
      }
      else {
        if (*(char *)(param_5 + 0x20) != cVar2) {
          if (lVar7 != 1) {
            lVar9 = 1;
            pcVar6 = (char *)(param_5 + 0x21);
            do {
              lVar1 = lVar9 + 1;
              if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1003cb76c);
                (*pcVar3)();
              }
              if (*pcVar6 == cVar2) goto LAB_1003cb614;
              lVar9 = lVar9 + 1;
              pcVar6 = pcVar6 + 1;
            } while (lVar1 != lVar7);
          }
          goto LAB_1003cb680;
        }
LAB_1003cb614:
        puVar4 = &DAT_100773f18;
        FUN_1001be828();
        _swift_allocObject();
        *(undefined8 *)(puVar4 + 0x18) = 4;
        *(undefined8 *)(puVar4 + 0x10) = 2;
        puVar4[0x20] = 0x5c;
        pcVar6 = puVar4 + 0x21;
        sVar10 = 2;
      }
      *pcVar6 = cVar2;
      lVar9 = *(long *)(puVar8 + 0x10);
      if (SCARRY8(lVar9,sVar10)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003cb774);
        (*pcVar3)();
      }
      puVar5 = puVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((((ulong)puVar5 & 1) == 0) ||
         ((long)(*(ulong *)(puVar8 + 0x18) >> 1) < (long)(lVar9 + sVar10))) {
        FUN_100334ed0();
        puVar8 = puVar5;
      }
      if ((long)((*(ulong *)(puVar8 + 0x18) >> 1) - *(long *)(puVar8 + 0x10)) < (long)sVar10) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003cb778);
        (*pcVar3)();
      }
      _memcpy(puVar8 + *(long *)(puVar8 + 0x10) + 0x20,puVar4 + 0x20,sVar10);
      if (SCARRY8(*(long *)(puVar8 + 0x10),sVar10)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003cb77c);
        (*pcVar3)();
      }
      param_3 = param_3 + 1;
      *(size_t *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + sVar10;
      _swift_bridgeObjectRelease(puVar4);
    } while (param_3 != param_4);
    _swift_unknownObjectRelease(param_1);
  }
  return puVar8;
}

