// rea decompile_all
// name: FUN_100469e64
// address: 0x100469e64
// body: available
// range: 0x100469e64-0x10046a0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100469e64(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *unaff_x20;
  ulong uVar10;
  long lVar11;
  undefined8 **ppuVar12;
  undefined8 uVar13;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  
  uVar9 = *unaff_x20;
  lVar11 = *(long *)(uVar9 + 0x10);
  if (SCARRY8(lVar11,param_1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100469f4c);
    (*pcVar3)();
  }
  uVar10 = uVar9;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar10 == 0) || (uVar7 = *(ulong *)(uVar9 + 0x18) >> 1, (long)uVar7 < lVar11 + param_1))
  {
    FUN_10046b678();
    uVar7 = *(ulong *)(uVar10 + 0x18) >> 1;
    uVar9 = uVar10;
  }
  ppuVar12 = (undefined8 **)(uVar7 - *(long *)(uVar9 + 0x10));
  ppuVar4 = &local_78;
  FUN_10046a5a0(ppuVar4,uVar9 + *(long *)(uVar9 + 0x10) * 8 + 0x20,ppuVar12,param_1,param_2);
  if ((long)ppuVar4 < param_1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100469f50);
    (*pcVar3)();
  }
  if (0 < (long)ppuVar4) {
    if (SCARRY8(*(long *)(uVar9 + 0x10),(long)ppuVar4)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10046a098);
      (*pcVar3)();
    }
    *(long *)(uVar9 + 0x10) = *(long *)(uVar9 + 0x10) + (long)ppuVar4;
  }
  if ((ppuVar4 != ppuVar12) || (local_68 == local_78)) {
LAB_100469f24:
    *unaff_x20 = uVar9;
    return;
  }
  uVar10 = *(ulong *)(uVar9 + 0x10);
  pcVar3 = (code *)auStack_98;
  puVar5 = local_68;
  FUN_10046baa4(pcVar3,local_68,local_78);
  uVar13 = *puVar5;
  (*pcVar3)(auStack_98,0);
  if (((long)local_68 < 0) || ((long)local_78 <= (long)local_68)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10046a0b4);
    (*pcVar3)();
  }
  puVar5 = (undefined8 *)((long)local_68 + 1);
  uVar7 = uVar9;
  do {
    while( true ) {
      uVar8 = *(ulong *)(uVar7 + 0x18) >> 1;
      lVar11 = uVar10 + 1;
      if ((long)uVar8 < lVar11) break;
      uVar9 = uVar7;
      if ((long)uVar10 < (long)uVar8) goto LAB_100469fcc;
LAB_100469fac:
      *(ulong *)(uVar9 + 0x10) = uVar10;
      uVar7 = uVar9;
    }
    uVar9 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
    FUN_10046b678(uVar9,lVar11,1,uVar7);
    uVar8 = *(ulong *)(uVar9 + 0x18) >> 1;
    if ((long)uVar8 <= (long)uVar10) goto LAB_100469fac;
LAB_100469fcc:
    lVar1 = uVar9 + uVar10 * 8;
    *(undefined8 *)(lVar1 + 0x20) = uVar13;
    if (puVar5 == local_78) {
LAB_10046a0a4:
      *(long *)(uVar9 + 0x10) = lVar11;
      goto LAB_100469f24;
    }
    lVar11 = 0;
    while( true ) {
      puVar2 = (undefined8 *)((long)puVar5 + lVar11);
      pcVar3 = (code *)auStack_98;
      puVar6 = puVar2;
      FUN_10046baa4(pcVar3,puVar2,local_78,local_70);
      uVar13 = *puVar6;
      (*pcVar3)(auStack_98,0);
      if (((long)puVar5 < 0) || ((long)local_78 <= (long)puVar2)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10046a0b0);
        (*pcVar3)();
      }
      if (~uVar10 + uVar8 == lVar11) break;
      *(undefined8 *)(lVar1 + 0x28 + lVar11 * 8) = uVar13;
      lVar11 = lVar11 + 1;
      if ((long)puVar5 + (lVar11 - (long)local_78) == 0) {
        lVar11 = uVar10 + lVar11 + 1;
        goto LAB_10046a0a4;
      }
    }
    puVar5 = (undefined8 *)((long)puVar5 + lVar11 + 1);
    *(ulong *)(uVar9 + 0x10) = uVar8;
    uVar7 = uVar9;
    uVar10 = uVar8;
  } while( true );
}

