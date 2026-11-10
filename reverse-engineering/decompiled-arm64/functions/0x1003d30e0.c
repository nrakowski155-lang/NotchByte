// rea decompile_all
// name: FUN_1003d30e0
// address: 0x1003d30e0
// body: available
// range: 0x1003d30e0-0x1003d33db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d30e0(ulong param_1,ulong param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *unaff_x20;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined1 uVar14;
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  undefined1 *local_78;
  undefined8 local_70;
  undefined1 *local_68;
  
  uVar6 = 0x47U - LZCOUNT(param_3) >> 3;
  if (uVar6 < param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d31f4);
    (*pcVar2)();
  }
  if (uVar6 < param_2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d31f8);
    (*pcVar2)();
  }
  lVar12 = param_1 - param_2;
  uVar6 = *unaff_x20;
  lVar10 = *(long *)(uVar6 + 0x10);
  if (SCARRY8(lVar10,lVar12)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d31fc);
    (*pcVar2)();
  }
  uVar13 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar13 == 0) || (uVar7 = *(ulong *)(uVar6 + 0x18) >> 1, (long)uVar7 < lVar10 + lVar12))
  {
    FUN_100334ed0();
    uVar7 = *(ulong *)(uVar13 + 0x18) >> 1;
    uVar6 = uVar13;
  }
  puVar11 = (undefined8 *)(uVar7 - *(long *)(uVar6 + 0x10));
  puVar3 = &local_80;
  FUN_1003d3464(puVar3,uVar6 + *(long *)(uVar6 + 0x10) + 0x20,puVar11,param_1,param_2,param_3);
  if ((long)puVar3 < lVar12) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d3200);
    (*pcVar2)();
  }
  if (0 < (long)puVar3) {
    if (SCARRY8(*(long *)(uVar6 + 0x10),(long)puVar3)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d33b8);
      (*pcVar2)();
    }
    *(long *)(uVar6 + 0x10) = *(long *)(uVar6 + 0x10) + (long)puVar3;
  }
  if (puVar3 == puVar11) {
    if (SBORROW8((long)local_68,(long)local_78)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d33d4);
      (*pcVar2)();
    }
    if (local_68 != local_78) {
      uVar13 = *(ulong *)(uVar6 + 0x10);
      pcVar2 = (code *)auStack_a0;
      puVar4 = local_68;
      FUN_1003d35b0();
      uVar14 = *puVar4;
      (*pcVar2)(auStack_a0,0);
      if (((long)local_68 < 1) ||
         (uVar7 = 0x47U - LZCOUNT(local_70) >> 3, (long)uVar7 < (long)local_68)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d33dc);
        (*pcVar2)();
      }
      uVar9 = uVar6;
      puVar4 = local_68 + -1;
      do {
        while( true ) {
          uVar8 = *(ulong *)(uVar9 + 0x18) >> 1;
          lVar10 = uVar13 + 1;
          if ((long)uVar8 < lVar10) break;
          uVar6 = uVar9;
          if ((long)uVar13 < (long)uVar8) goto LAB_1003d32a4;
LAB_1003d3284:
          *(ulong *)(uVar6 + 0x10) = uVar13;
          uVar9 = uVar6;
        }
        uVar6 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
        FUN_100334ed0(uVar6,lVar10,1,uVar9,local_70);
        uVar8 = *(ulong *)(uVar6 + 0x18) >> 1;
        if ((long)uVar8 <= (long)uVar13) goto LAB_1003d3284;
LAB_1003d32a4:
        *(undefined1 *)(uVar6 + uVar13 + 0x20) = uVar14;
        if (SBORROW8((long)puVar4,(long)local_78)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d33d8);
          (*pcVar2)();
        }
        if (puVar4 == local_78) {
LAB_1003d33c0:
          *(long *)(uVar6 + 0x10) = lVar10;
          break;
        }
        lVar12 = 0;
        lVar10 = uVar6 + 0x21;
        while( true ) {
          puVar1 = puVar4 + lVar12;
          pcVar2 = (code *)auStack_a0;
          puVar5 = puVar1;
          FUN_1003d35b0(pcVar2,puVar1,local_80);
          uVar14 = *puVar5;
          (*pcVar2)(auStack_a0,0);
          if (((long)uVar7 < (long)puVar4) || ((long)puVar1 < 1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d33cc);
            (*pcVar2)();
          }
          if ((uVar13 - uVar8) + 1 == lVar12) break;
          *(undefined1 *)(lVar10 + uVar13) = uVar14;
          if (SBORROW8((long)(puVar4 + lVar12 + -1),(long)local_78)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003d33d0);
            (*pcVar2)();
          }
          lVar12 = lVar12 + -1;
          lVar10 = lVar10 + 1;
          if (puVar4 + (lVar12 - (long)local_78) == (undefined1 *)0x0) {
            lVar10 = (uVar13 - lVar12) + 1;
            goto LAB_1003d33c0;
          }
        }
        *(ulong *)(uVar6 + 0x10) = uVar8;
        uVar9 = uVar6;
        puVar4 = puVar4 + lVar12 + -1;
        uVar13 = uVar8;
      } while( true );
    }
  }
  *unaff_x20 = uVar6;
  return;
}

