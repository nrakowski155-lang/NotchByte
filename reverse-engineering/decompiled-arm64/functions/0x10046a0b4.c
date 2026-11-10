// rea decompile_all
// name: FUN_10046a0b4
// address: 0x10046a0b4
// body: available
// range: 0x10046a0b4-0x10046a507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046a0b4(long param_1,long param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *unaff_x20;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined1 auStack_a8 [32];
  long local_88;
  long lStack_80;
  char local_78;
  long local_70;
  ulong local_68;
  
  if ((param_3 & 0xff) == 0) {
    uVar9 = (ulong)(param_1 != 0);
    if (param_2 != 0) {
      uVar9 = 2;
    }
  }
  else if (((uint)param_3 & 0xff) == 1) {
    uVar9 = param_2 - param_1;
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a22c);
      (*pcVar2)();
    }
    if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a104);
      (*pcVar2)();
    }
  }
  else {
    uVar9 = *(ulong *)(param_4 + 0x10);
  }
  uVar8 = *unaff_x20;
  lVar11 = *(long *)(uVar8 + 0x10);
  if (SCARRY8(lVar11,uVar9)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a1ec);
    (*pcVar2)();
  }
  uVar3 = uVar8;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar3 == 0) ||
     (uVar5 = *(ulong *)(uVar8 + 0x18) >> 1, (long)uVar5 < (long)(lVar11 + uVar9))) {
    FUN_10046b678();
    uVar5 = *(ulong *)(uVar3 + 0x18) >> 1;
    uVar8 = uVar3;
  }
  plVar12 = (long *)(uVar5 - *(long *)(uVar8 + 0x10));
  plVar4 = &local_88;
  FUN_1004789bc(plVar4,uVar8 + *(long *)(uVar8 + 0x10) * 8 + 0x20,plVar12,param_1,param_2,param_3,
                param_4);
  if ((long)plVar4 < (long)uVar9) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a1f0);
    (*pcVar2)();
  }
  if (plVar4 != (long *)0x0) {
    if (SCARRY8(*(long *)(uVar8 + 0x10),(long)plVar4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a228);
      (*pcVar2)();
    }
    *(long *)(uVar8 + 0x10) = *(long *)(uVar8 + 0x10) + (long)plVar4;
  }
  if (plVar4 != plVar12) {
LAB_10046a1c0:
    _swift_bridgeObjectRelease(local_70);
    *unaff_x20 = uVar8;
    return;
  }
  uVar9 = *(ulong *)(uVar8 + 0x10);
  uVar3 = local_68;
  if (local_78 == '\0') {
    if (lStack_80 == 0) {
      if (local_88 == 0) {
        if (local_68 == 0) goto LAB_10046a1c0;
      }
      else if (local_68 == 1) goto LAB_10046a1c0;
    }
    else if (local_68 == 2) goto LAB_10046a1c0;
    pcVar2 = (code *)auStack_a8;
    FUN_100477f00(pcVar2,local_68,local_88,lStack_80,0,local_70);
    (*pcVar2)(auStack_a8,0);
    uVar5 = (ulong)(local_88 != 0);
    if (lStack_80 != 0) {
      uVar5 = 2;
    }
  }
  else {
    if (local_78 == '\x01') {
      uVar5 = lStack_80 - local_88;
      if (SBORROW8(lStack_80,local_88)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a224);
        (*pcVar2)();
      }
    }
    else {
      uVar5 = *(ulong *)(local_70 + 0x10);
    }
    if (local_68 == uVar5) goto LAB_10046a1c0;
    pcVar2 = (code *)auStack_a8;
    FUN_100477f00(pcVar2,local_68,local_88,lStack_80,local_78,local_70);
    (*pcVar2)(auStack_a8,0);
    if (local_78 == '\x02') {
      uVar5 = *(ulong *)(local_70 + 0x10);
    }
    else {
      uVar5 = lStack_80 - local_88;
      if (SBORROW8(lStack_80,local_88)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a508);
        (*pcVar2)();
      }
    }
  }
  if (((long)local_68 < 0) || ((long)uVar5 <= (long)local_68)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a504);
    (*pcVar2)();
  }
  lVar11 = local_68 + 1;
  uVar5 = uVar8;
  do {
    while( true ) {
      uVar7 = *(ulong *)(uVar5 + 0x18) >> 1;
      uVar8 = uVar5;
      if ((long)uVar7 < (long)(uVar9 + 1)) {
        uVar8 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
        FUN_10046b678(uVar8,uVar9 + 1,1,uVar5);
        uVar7 = *(ulong *)(uVar8 + 0x18) >> 1;
      }
      uVar5 = uVar8;
      if ((long)uVar9 < (long)uVar7) break;
      *(ulong *)(uVar8 + 0x10) = uVar9;
    }
    lVar10 = 0;
    do {
      uVar1 = lVar11 + lVar10;
      *(ulong *)(uVar8 + uVar9 * 8 + 0x20 + lVar10 * 8) = uVar3;
      uVar3 = uVar1;
      if (local_78 == '\0') {
        if (lStack_80 == 0) {
          uVar6 = (ulong)(local_88 != 0);
          if ((local_88 == 0) || (uVar1 != 1)) goto LAB_10046a450;
        }
        else if (uVar1 != 2) {
          uVar6 = 2;
LAB_10046a450:
          pcVar2 = (code *)auStack_a8;
          FUN_100477f00(pcVar2,uVar1,local_88,lStack_80,0,local_70);
          (*pcVar2)(auStack_a8,0);
          goto LAB_10046a484;
        }
LAB_10046a4dc:
        *(ulong *)(uVar8 + 0x10) = uVar9 + lVar10 + 1;
        goto LAB_10046a1c0;
      }
      if (local_78 == '\x01') {
        uVar6 = lStack_80 - local_88;
        if (SBORROW8(lStack_80,local_88)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a4fc);
          (*pcVar2)();
        }
      }
      else {
        uVar6 = *(ulong *)(local_70 + 0x10);
      }
      if (uVar1 == uVar6) goto LAB_10046a4dc;
      pcVar2 = (code *)auStack_a8;
      FUN_100477f00(pcVar2,uVar1,local_88,lStack_80,local_78,local_70);
      (*pcVar2)(auStack_a8,0);
      if (local_78 == '\x02') {
        uVar6 = *(ulong *)(local_70 + 0x10);
      }
      else {
        uVar6 = lStack_80 - local_88;
        if (SBORROW8(lStack_80,local_88)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a500);
          (*pcVar2)();
        }
      }
LAB_10046a484:
      if ((lVar11 < 0) || ((long)uVar6 <= (long)uVar1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10046a4f8);
        (*pcVar2)();
      }
      lVar10 = lVar10 + 1;
    } while ((uVar9 - uVar7) + lVar10 != 0);
    lVar11 = lVar11 + lVar10;
    *(ulong *)(uVar8 + 0x10) = uVar7;
    uVar9 = uVar7;
  } while( true );
}

