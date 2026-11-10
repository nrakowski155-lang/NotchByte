// rea decompile_all
// name: FUN_100437ae8
// address: 0x100437ae8
// body: available
// range: 0x100437ae8-0x100437d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100437ae8(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ushort *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *unaff_x20;
  long lVar9;
  long lVar10;
  ushort *puVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auStack_90 [32];
  ushort local_70 [4];
  long local_68;
  
  uVar12 = (ulong)(0x27U - (int)LZCOUNT((uint)param_1 & 0xffff) >> 3 & 0x1fff);
  uVar8 = *unaff_x20;
  lVar10 = *(long *)(uVar8 + 0x10);
  if (SCARRY8(lVar10,uVar12)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437bd8);
    (*pcVar2)();
  }
  uVar3 = uVar8;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar3 == 0) ||
     (uVar6 = *(ulong *)(uVar8 + 0x18) >> 1, (long)uVar6 < (long)(lVar10 + uVar12))) {
    FUN_1004314d0();
    uVar6 = *(ulong *)(uVar3 + 0x18) >> 1;
    uVar8 = uVar3;
  }
  puVar11 = (ushort *)(uVar6 - *(long *)(uVar8 + 0x10));
  puVar4 = local_70;
  FUN_100439178(puVar4,uVar8 + *(long *)(uVar8 + 0x10) + 0x20,puVar11,param_1);
  if ((long)puVar4 < (long)uVar12) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437bdc);
    (*pcVar2)();
  }
  if (puVar4 != (ushort *)0x0) {
    if (SCARRY8(*(long *)(uVar8 + 0x10),(long)puVar4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100437d30);
      (*pcVar2)();
    }
    *(long *)(uVar8 + 0x10) = *(long *)(uVar8 + 0x10) + (long)puVar4;
  }
  if ((puVar4 != puVar11) || (local_68 == 0)) {
LAB_100437bb0:
    *unaff_x20 = uVar8;
    return;
  }
  uVar12 = *(ulong *)(uVar8 + 0x10);
  pcVar2 = (code *)auStack_90;
  lVar5 = local_68;
  FUN_10043886c(pcVar2,local_68,local_70[0]);
  (*pcVar2)(auStack_90,0);
  lVar10 = local_68 + -1;
  if ((local_68 < 1) ||
     (uVar6 = (ulong)(0x27U - (int)LZCOUNT((uint)local_70[0]) >> 3 & 0x1fff), uVar3 = uVar8,
     (long)uVar6 < local_68)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437c3c);
    (*pcVar2)();
  }
  do {
    while( true ) {
      uVar7 = *(ulong *)(uVar3 + 0x18) >> 1;
      lVar9 = uVar12 + 1;
      if ((long)uVar7 < lVar9) break;
      uVar8 = uVar3;
      if ((long)uVar12 < (long)uVar7) goto LAB_100437c5c;
LAB_100437c3c:
      *(ulong *)(uVar8 + 0x10) = uVar12;
      uVar3 = uVar8;
    }
    uVar8 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_1004314d0(uVar8,lVar9,1,uVar3);
    uVar7 = *(ulong *)(uVar8 + 0x18) >> 1;
    if ((long)uVar7 <= (long)uVar12) goto LAB_100437c3c;
LAB_100437c5c:
    *(char *)(uVar8 + uVar12 + 0x20) = (char)lVar5;
    if (lVar10 == 0) {
LAB_100437d38:
      *(long *)(uVar8 + 0x10) = lVar9;
      goto LAB_100437bb0;
    }
    lVar13 = 0;
    lVar9 = uVar8 + 0x21;
    while( true ) {
      lVar1 = lVar10 + lVar13;
      pcVar2 = (code *)auStack_90;
      lVar5 = lVar1;
      FUN_10043886c(pcVar2,lVar1,local_70[0]);
      (*pcVar2)(auStack_90,0);
      if (((long)uVar6 < lVar10) || (lVar1 < 1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100437d44);
        (*pcVar2)();
      }
      if ((uVar12 - uVar7) + 1 == lVar13) break;
      *(char *)(lVar9 + uVar12) = (char)lVar5;
      lVar13 = lVar13 + -1;
      lVar9 = lVar9 + 1;
      if (lVar10 + lVar13 == 0) {
        lVar9 = (uVar12 - lVar13) + 1;
        goto LAB_100437d38;
      }
    }
    lVar10 = lVar10 + lVar13 + -1;
    *(ulong *)(uVar8 + 0x10) = uVar7;
    uVar3 = uVar8;
    uVar12 = uVar7;
  } while( true );
}

