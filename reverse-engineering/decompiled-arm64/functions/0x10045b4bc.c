// rea decompile_all
// name: FUN_10045b4bc
// address: 0x10045b4bc
// body: available
// range: 0x10045b4bc-0x10045b94b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_10045b4bc(long *param_1)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *unaff_x20;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auStack_c0 [48];
  long local_90;
  long lStack_88;
  char local_80;
  long local_78;
  
  lVar9 = *param_1;
  lVar8 = param_1[1];
  bVar1 = *(byte *)(param_1 + 2);
  uVar12 = (ulong)bVar1;
  uVar13 = param_1[3];
  lVar10 = *unaff_x20;
  lVar14 = unaff_x20[1];
  cVar2 = (char)unaff_x20[2];
  lVar11 = unaff_x20[3];
  if (bVar1 == 0) {
    if (lVar9 != 0 || lVar8 != 0) goto LAB_10045b520;
LAB_10045b544:
    plVar5 = param_1;
    FUN_100478e60(auStack_c0);
    FUN_100478244();
    if (plVar5 == (long *)0x0) {
      FUN_1000a7924(param_1);
      FUN_1000360f8(auStack_c0);
    }
    else {
      lVar6 = 0;
      FUN_10047713c();
      lVar7 = lVar6;
      FUN_100478244();
      FUN_1000a7924(param_1);
      FUN_1000360f8(auStack_c0);
      if (lVar7 < 1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b934);
        (*pcVar3)();
      }
joined_r0x00010045b5b0:
      if (lVar6 != 0) goto LAB_10045b60c;
    }
    if (cVar2 == '\0') {
      if (lVar10 == 0 && lVar14 == 0) goto LAB_10045b6b8;
    }
    else if ((cVar2 != '\x01') && (*(long *)(lVar11 + 0x10) == 0)) goto LAB_10045b6b8;
    lVar9 = lVar10;
    FUN_100476d80(lVar10,lVar14,cVar2,lVar11);
    if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b938);
      (*pcVar3)();
    }
    if (0x3f < lVar9 + 1) {
      if ((*(byte *)(unaff_x20 + 4) & 1) == 0) {
        FUN_100461618(lVar10,lVar14,cVar2,lVar11,0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
        return lVar10 == 0;
      }
      return false;
    }
LAB_10045b6b8:
    FUN_100478e60(&local_90);
    FUN_100478244();
    if (unaff_x20 == (long *)0x0) {
      FUN_1000a7924();
      FUN_1000360f8(&local_90);
      bVar4 = true;
    }
    else {
      lVar8 = 0;
      FUN_10047713c();
      lVar9 = lVar8;
      FUN_100478244();
      FUN_1000a7924();
      FUN_1000360f8(&local_90);
      if (lVar9 < 1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b940);
        (*pcVar3)();
      }
      bVar4 = lVar8 == 0;
    }
    return bVar4;
  }
  if ((bVar1 != 1) && (*(long *)(uVar13 + 0x10) == 0)) goto LAB_10045b544;
LAB_10045b520:
  lVar6 = lVar9;
  FUN_100476d80(lVar9,lVar8,uVar12,uVar13);
  if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b930);
    (*pcVar3)();
  }
  if (lVar6 + 1 < 0x40) goto LAB_10045b544;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    lVar6 = lVar9;
    FUN_100461618(lVar9,lVar8,uVar12,uVar13,0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
    goto joined_r0x00010045b5b0;
  }
LAB_10045b60c:
  lVar6 = lVar9;
  local_90 = lVar10;
  lStack_88 = lVar14;
  local_80 = cVar2;
  local_78 = lVar11;
  FUN_1004776ac(lVar9,lVar8,uVar12,uVar13);
  if (lVar6 < 0) {
    if (SBORROW8(0,lVar6)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b93c);
      (*pcVar3)();
    }
    FUN_1000a7924();
    FUN_1000a7924(param_1);
    FUN_1000a7924();
    FUN_1004667c8(lVar9,lVar8,uVar12,uVar13,-lVar6);
  }
  else {
    FUN_1000a7924();
    FUN_1000a7924(param_1);
    FUN_1000a7924();
    FUN_10046ff40(lVar6,lVar9,lVar8,uVar12,uVar13);
    uVar13 = uVar12;
  }
  FUN_100463ab8();
  _swift_bridgeObjectRelease(uVar13);
  FUN_1000360f8(param_1);
  FUN_1000360f8();
  lVar10 = local_78;
  cVar2 = local_80;
  lVar8 = lStack_88;
  lVar9 = local_90;
  lVar11 = local_90;
  FUN_100476d80(local_90,lStack_88,local_80,local_78);
  if (0x3f < lVar11) {
    FUN_100461618(lVar9,lVar8,cVar2,lVar10,0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
    _swift_bridgeObjectRelease(lVar10);
    return lVar9 == 0;
  }
  if (cVar2 == '\0') {
    if (lVar8 == 0 && lVar9 == 0) goto LAB_10045b8ac;
    lVar11 = 0;
    FUN_100477d58(0,lVar9,lVar8,0,lVar10);
    _swift_bridgeObjectRelease(lVar10);
    if (lVar8 != 0) goto LAB_10045b904;
    uVar13 = (ulong)(lVar9 != 0);
LAB_10045b8fc:
    if ((long)uVar13 < 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b944);
      (*pcVar3)();
    }
  }
  else {
    if (cVar2 == '\x01') {
      if (SBORROW8(lVar8,lVar9)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b948);
        (*pcVar3)();
      }
      if (lVar8 != lVar9) {
        lVar11 = 0;
        FUN_100477d58(0,lVar9,lVar8,1,lVar10);
LAB_10045b8ec:
        _swift_bridgeObjectRelease(lVar10);
        uVar13 = lVar8 - lVar9;
        if (SBORROW8(lVar8,lVar9)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10045b94c);
          (*pcVar3)();
        }
        goto LAB_10045b8fc;
      }
    }
    else if (*(long *)(lVar10 + 0x10) != 0) {
      lVar11 = 0;
      FUN_100477d58(0,lVar9,lVar8,cVar2,lVar10);
      if (cVar2 == '\x02') {
        uVar13 = *(ulong *)(lVar10 + 0x10);
        _swift_bridgeObjectRelease(lVar10);
        goto LAB_10045b8fc;
      }
      goto LAB_10045b8ec;
    }
LAB_10045b8ac:
    _swift_bridgeObjectRelease(lVar10);
    lVar11 = 0;
  }
LAB_10045b904:
  return lVar11 == 0;
}

