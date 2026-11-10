// rea decompile_all
// name: FUN_100437d58
// address: 0x100437d58
// body: available
// range: 0x100437d58-0x100438053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100437d58(ulong param_1,ulong param_2,undefined8 param_3,code *param_4,code *param_5)

{
  undefined1 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *unaff_x20;
  ulong uVar9;
  undefined1 uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  undefined1 *local_78;
  ushort local_70;
  undefined1 *local_68;
  
  uVar6 = (ulong)(0x27U - (int)LZCOUNT((uint)param_3 & 0xffff) >> 3 & 0x1fff);
  if (uVar6 < param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437e78);
    (*pcVar2)();
  }
  if (uVar6 < param_2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437e7c);
    (*pcVar2)();
  }
  lVar14 = param_1 - param_2;
  uVar6 = *unaff_x20;
  lVar11 = *(long *)(uVar6 + 0x10);
  if (SCARRY8(lVar11,lVar14)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437e80);
    (*pcVar2)();
  }
  uVar13 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar13 == 0) || (uVar7 = *(ulong *)(uVar6 + 0x18) >> 1, (long)uVar7 < lVar11 + lVar14))
  {
    FUN_1004314d0();
    uVar7 = *(ulong *)(uVar13 + 0x18) >> 1;
    uVar6 = uVar13;
  }
  puVar12 = (undefined8 *)(uVar7 - *(long *)(uVar6 + 0x10));
  puVar3 = &local_80;
  (*param_4)(puVar3,uVar6 + *(long *)(uVar6 + 0x10) + 0x20,puVar12,param_1,param_2,param_3);
  if ((long)puVar3 < lVar14) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100437e84);
    (*pcVar2)();
  }
  if (0 < (long)puVar3) {
    if (SCARRY8(*(long *)(uVar6 + 0x10),(long)puVar3)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100438030);
      (*pcVar2)();
    }
    *(long *)(uVar6 + 0x10) = *(long *)(uVar6 + 0x10) + (long)puVar3;
  }
  if (puVar3 == puVar12) {
    if (SBORROW8((long)local_68,(long)local_78)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10043804c);
      (*pcVar2)();
    }
    if (local_68 != local_78) {
      uVar13 = *(ulong *)(uVar6 + 0x10);
      pcVar2 = (code *)auStack_a0;
      puVar4 = local_68;
      (*param_5)();
      uVar10 = *puVar4;
      (*pcVar2)(auStack_a0,0);
      if (((long)local_68 < 1) ||
         (uVar7 = (ulong)(0x27U - (int)LZCOUNT((uint)local_70) >> 3 & 0x1fff),
         (long)uVar7 < (long)local_68)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100438054);
        (*pcVar2)();
      }
      uVar9 = uVar6;
      puVar4 = local_68 + -1;
      do {
        while( true ) {
          uVar8 = *(ulong *)(uVar9 + 0x18) >> 1;
          lVar11 = uVar13 + 1;
          if ((long)uVar8 < lVar11) break;
          uVar6 = uVar9;
          if ((long)uVar13 < (long)uVar8) goto LAB_100437f28;
LAB_100437f08:
          *(ulong *)(uVar6 + 0x10) = uVar13;
          uVar9 = uVar6;
        }
        uVar6 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
        FUN_1004314d0(uVar6,lVar11,1,uVar9,local_70);
        uVar8 = *(ulong *)(uVar6 + 0x18) >> 1;
        if ((long)uVar8 <= (long)uVar13) goto LAB_100437f08;
LAB_100437f28:
        *(undefined1 *)(uVar6 + uVar13 + 0x20) = uVar10;
        if (SBORROW8((long)puVar4,(long)local_78)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100438050);
          (*pcVar2)();
        }
        if (puVar4 == local_78) {
LAB_100438038:
          *(long *)(uVar6 + 0x10) = lVar11;
          break;
        }
        lVar14 = 0;
        lVar11 = uVar6 + 0x21;
        while( true ) {
          puVar1 = puVar4 + lVar14;
          pcVar2 = (code *)auStack_a0;
          puVar5 = puVar1;
          (*param_5)(pcVar2,puVar1,local_80);
          uVar10 = *puVar5;
          (*pcVar2)(auStack_a0,0);
          if (((long)uVar7 < (long)puVar4) || ((long)puVar1 < 1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100438044);
            (*pcVar2)();
          }
          if ((uVar13 - uVar8) + 1 == lVar14) break;
          *(undefined1 *)(lVar11 + uVar13) = uVar10;
          if (SBORROW8((long)(puVar4 + lVar14 + -1),(long)local_78)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100438048);
            (*pcVar2)();
          }
          lVar14 = lVar14 + -1;
          lVar11 = lVar11 + 1;
          if (puVar4 + (lVar14 - (long)local_78) == (undefined1 *)0x0) {
            lVar11 = (uVar13 - lVar14) + 1;
            goto LAB_100438038;
          }
        }
        *(ulong *)(uVar6 + 0x10) = uVar8;
        uVar9 = uVar6;
        uVar13 = uVar8;
        puVar4 = puVar4 + lVar14 + -1;
      } while( true );
    }
  }
  *unaff_x20 = uVar6;
  return;
}

