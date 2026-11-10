// rea decompile_all
// name: FUN_100478e60
// address: 0x100478e60
// body: available
// range: 0x100478e60-0x100478fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100478e60(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  ulong uVar5;
  code *pcVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  cVar3 = (char)param_2[2];
  lVar11 = param_2[3];
  bVar4 = *(byte *)(param_2 + 4);
  if ((bVar4 & 1) == 0) {
    uVar12 = 0;
LAB_100478f98:
    *param_1 = lVar1;
    param_1[1] = lVar2;
    *(char *)(param_1 + 2) = cVar3;
    param_1[3] = lVar11;
    *(byte *)(param_1 + 4) = bVar4 & 1;
    param_1[5] = uVar12;
    return;
  }
  uVar12 = 0;
  bVar7 = SBORROW8(lVar2,lVar1);
  uVar5 = lVar2 - lVar1;
  uVar8 = (ulong)(lVar1 != 0);
  if (lVar2 != 0) {
    uVar8 = 2;
  }
  if (cVar3 == '\0') goto LAB_100478eb0;
LAB_100478e9c:
  if (cVar3 == '\x01') {
    uVar9 = uVar5;
    if (bVar7) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fc0);
      (*pcVar6)();
    }
  }
  else {
    uVar9 = *(ulong *)(lVar11 + 0x10);
  }
  if (uVar12 == uVar9) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fbc);
    (*pcVar6)();
  }
  if (cVar3 == '\x02') {
    uVar9 = *(ulong *)(lVar11 + 0x10);
    if (*(ulong *)(lVar11 + 0x10) <= uVar12) goto LAB_100478f50;
    lVar10 = *(long *)(lVar11 + 0x20 + uVar12 * 8);
  }
  else {
    if (bVar7) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fc4);
      (*pcVar6)();
    }
    uVar9 = uVar5;
    if ((long)uVar5 <= (long)uVar12) goto LAB_100478f50;
    uVar9 = lVar1 + uVar12;
    if (SCARRY8(lVar1,uVar12)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fd0);
      (*pcVar6)();
    }
    if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fd4);
      (*pcVar6)();
    }
    if (*(ulong *)(lVar11 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fd8);
      (*pcVar6)();
    }
    lVar10 = *(long *)(lVar11 + 0x20 + uVar9 * 8);
  }
LAB_100478f2c:
  do {
    if (lVar10 != 0) goto LAB_100478f98;
    uVar9 = uVar8;
    if (cVar3 != '\0') {
      if (cVar3 == '\x01') {
        uVar9 = uVar5;
        if (bVar7) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fc8);
          (*pcVar6)();
        }
      }
      else {
        uVar9 = *(ulong *)(lVar11 + 0x10);
      }
    }
LAB_100478f50:
    while( true ) {
      while( true ) {
        while( true ) {
          if ((long)uVar9 <= (long)uVar12) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fb8);
            (*pcVar6)();
          }
          uVar12 = uVar12 + 1;
          if (cVar3 != '\0') goto LAB_100478e9c;
LAB_100478eb0:
          if (lVar2 == 0) break;
          lVar10 = lVar1;
          if ((uVar12 == 0) || (lVar10 = lVar2, uVar12 == 1)) goto LAB_100478f2c;
          uVar9 = uVar8;
          if (uVar12 == 2) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fcc);
            (*pcVar6)();
          }
        }
        if (lVar1 == 0) break;
        if (uVar12 == 0) goto LAB_100478f98;
        uVar9 = uVar8;
        if (uVar12 == 1) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100478fdc);
          (*pcVar6)();
        }
      }
      lVar10 = lVar2;
      if (uVar12 == 1) break;
      uVar9 = uVar8;
      if (uVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100478f94);
        (*pcVar6)();
      }
    }
  } while( true );
}

