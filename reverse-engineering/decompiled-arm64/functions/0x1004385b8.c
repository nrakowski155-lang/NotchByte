// rea decompile_all
// name: FUN_1004385b8
// address: 0x1004385b8
// body: available
// range: 0x1004385b8-0x10043881f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004385b8(undefined8 param_1,code *param_2)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *unaff_x20;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_90 [32];
  undefined8 local_70;
  long local_68;
  
  uVar11 = 0x47U - LZCOUNT(param_1) >> 3;
  uVar8 = *unaff_x20;
  lVar9 = *(long *)(uVar8 + 0x10);
  if (SCARRY8(lVar9,uVar11)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004386a8);
    (*pcVar2)();
  }
  uVar3 = uVar8;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar3 == 0) ||
     (uVar6 = *(ulong *)(uVar8 + 0x18) >> 1, (long)uVar6 < (long)(lVar9 + uVar11))) {
    FUN_1004314d0();
    uVar6 = *(ulong *)(uVar3 + 0x18) >> 1;
    uVar8 = uVar3;
  }
  puVar10 = (undefined8 *)(uVar6 - *(long *)(uVar8 + 0x10));
  puVar4 = &local_70;
  FUN_1004394d4(puVar4,uVar8 + *(long *)(uVar8 + 0x10) + 0x20,puVar10,param_1);
  if ((long)puVar4 < (long)uVar11) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004386ac);
    (*pcVar2)();
  }
  if (puVar4 != (undefined8 *)0x0) {
    if (SCARRY8(*(long *)(uVar8 + 0x10),(long)puVar4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10043880c);
      (*pcVar2)();
    }
    *(long *)(uVar8 + 0x10) = *(long *)(uVar8 + 0x10) + (long)puVar4;
  }
  if ((puVar4 != puVar10) || (local_68 == 0)) {
LAB_100438680:
    *unaff_x20 = uVar8;
    return;
  }
  uVar11 = *(ulong *)(uVar8 + 0x10);
  pcVar2 = (code *)auStack_90;
  lVar5 = local_68;
  (*param_2)(pcVar2,local_68,local_70);
  (*pcVar2)(auStack_90,0);
  lVar9 = local_68 + -1;
  if ((local_68 < 1) ||
     (uVar6 = 0x47U - LZCOUNT(local_70) >> 3, uVar3 = uVar8, (long)uVar6 < local_68)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10043870c);
    (*pcVar2)();
  }
  do {
    while( true ) {
      uVar7 = *(ulong *)(uVar3 + 0x18) >> 1;
      lVar12 = uVar11 + 1;
      if ((long)uVar7 < lVar12) break;
      uVar8 = uVar3;
      if ((long)uVar11 < (long)uVar7) goto LAB_10043872c;
LAB_10043870c:
      *(ulong *)(uVar8 + 0x10) = uVar11;
      uVar3 = uVar8;
    }
    uVar8 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_1004314d0(uVar8,lVar12,1,uVar3);
    uVar7 = *(ulong *)(uVar8 + 0x18) >> 1;
    if ((long)uVar7 <= (long)uVar11) goto LAB_10043870c;
LAB_10043872c:
    *(char *)(uVar8 + uVar11 + 0x20) = (char)lVar5;
    if (lVar9 == 0) {
LAB_100438814:
      *(long *)(uVar8 + 0x10) = lVar12;
      goto LAB_100438680;
    }
    lVar13 = 0;
    lVar12 = uVar8 + 0x21;
    while( true ) {
      lVar1 = lVar9 + lVar13;
      pcVar2 = (code *)auStack_90;
      lVar5 = lVar1;
      (*param_2)(pcVar2,lVar1,local_70);
      (*pcVar2)(auStack_90,0);
      if (((long)uVar6 < lVar9) || (lVar1 < 1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100438820);
        (*pcVar2)();
      }
      if ((uVar11 - uVar7) + 1 == lVar13) break;
      *(char *)(lVar12 + uVar11) = (char)lVar5;
      lVar13 = lVar13 + -1;
      lVar12 = lVar12 + 1;
      if (lVar9 + lVar13 == 0) {
        lVar12 = (uVar11 - lVar13) + 1;
        goto LAB_100438814;
      }
    }
    lVar9 = lVar9 + lVar13 + -1;
    *(ulong *)(uVar8 + 0x10) = uVar7;
    uVar3 = uVar8;
    uVar11 = uVar7;
  } while( true );
}

