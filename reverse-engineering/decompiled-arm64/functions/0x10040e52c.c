// rea decompile_all
// name: FUN_10040e52c
// address: 0x10040e52c
// body: available
// range: 0x10040e52c-0x10040e803 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040e52c(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  code *pcVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *unaff_x20;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined1 uVar14;
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  undefined1 *local_78;
  undefined8 local_70;
  undefined1 *local_68;
  
  lVar3 = param_1;
  FUN_1003ecbd8();
  uVar9 = *unaff_x20;
  lVar11 = *(long *)(uVar9 + 0x10);
  if (SCARRY8(lVar11,lVar3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e624);
    (*pcVar2)();
  }
  uVar13 = uVar9;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar13 == 0) || (uVar7 = *(ulong *)(uVar9 + 0x18) >> 1, (long)uVar7 < lVar11 + lVar3)) {
    FUN_100334ed0();
    uVar7 = *(ulong *)(uVar13 + 0x18) >> 1;
    uVar9 = uVar13;
  }
  puVar12 = (undefined8 *)(uVar7 - *(long *)(uVar9 + 0x10));
  puVar4 = &local_80;
  FUN_100412a80(puVar4,uVar9 + *(long *)(uVar9 + 0x10) + 0x20,puVar12,param_1,param_2,param_3);
  if ((long)puVar4 < lVar3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e628);
    (*pcVar2)();
  }
  if (0 < (long)puVar4) {
    if (SCARRY8(*(long *)(uVar9 + 0x10),(long)puVar4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e7e0);
      (*pcVar2)();
    }
    *(long *)(uVar9 + 0x10) = *(long *)(uVar9 + 0x10) + (long)puVar4;
  }
  if (puVar4 == puVar12) {
    if (SBORROW8((long)local_68,(long)local_78)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e7fc);
      (*pcVar2)();
    }
    if (local_68 != local_78) {
      uVar13 = *(ulong *)(uVar9 + 0x10);
      pcVar2 = (code *)auStack_a0;
      puVar5 = local_68;
      FUN_1003d35b0();
      uVar14 = *puVar5;
      (*pcVar2)(auStack_a0,0);
      if (((long)local_68 < 1) ||
         (uVar7 = 0x47U - LZCOUNT(local_70) >> 3, (long)uVar7 < (long)local_68)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e804);
        (*pcVar2)();
      }
      uVar10 = uVar9;
      puVar5 = local_68 + -1;
      do {
        while( true ) {
          uVar8 = *(ulong *)(uVar10 + 0x18) >> 1;
          lVar3 = uVar13 + 1;
          if ((long)uVar8 < lVar3) break;
          uVar9 = uVar10;
          if ((long)uVar13 < (long)uVar8) goto LAB_10040e6cc;
LAB_10040e6ac:
          *(ulong *)(uVar9 + 0x10) = uVar13;
          uVar10 = uVar9;
        }
        uVar9 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
        FUN_100334ed0(uVar9,lVar3,1,uVar10,local_70);
        uVar8 = *(ulong *)(uVar9 + 0x18) >> 1;
        if ((long)uVar8 <= (long)uVar13) goto LAB_10040e6ac;
LAB_10040e6cc:
        *(undefined1 *)(uVar9 + uVar13 + 0x20) = uVar14;
        if (SBORROW8((long)puVar5,(long)local_78)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e800);
          (*pcVar2)();
        }
        if (puVar5 == local_78) {
LAB_10040e7e8:
          *(long *)(uVar9 + 0x10) = lVar3;
          break;
        }
        lVar11 = 0;
        lVar3 = uVar9 + 0x21;
        while( true ) {
          puVar1 = puVar5 + lVar11;
          pcVar2 = (code *)auStack_a0;
          puVar6 = puVar1;
          FUN_1003d35b0(pcVar2,puVar1,local_80);
          uVar14 = *puVar6;
          (*pcVar2)(auStack_a0,0);
          if (((long)uVar7 < (long)puVar5) || ((long)puVar1 < 1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e7f4);
            (*pcVar2)();
          }
          if ((uVar13 - uVar8) + 1 == lVar11) break;
          *(undefined1 *)(lVar3 + uVar13) = uVar14;
          if (SBORROW8((long)(puVar5 + lVar11 + -1),(long)local_78)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10040e7f8);
            (*pcVar2)();
          }
          lVar11 = lVar11 + -1;
          lVar3 = lVar3 + 1;
          if (puVar5 + (lVar11 - (long)local_78) == (undefined1 *)0x0) {
            lVar3 = (uVar13 - lVar11) + 1;
            goto LAB_10040e7e8;
          }
        }
        *(ulong *)(uVar9 + 0x10) = uVar8;
        uVar10 = uVar9;
        puVar5 = puVar5 + lVar11 + -1;
        uVar13 = uVar8;
      } while( true );
    }
  }
  *unaff_x20 = uVar9;
  return;
}

