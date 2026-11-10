// rea decompile_all
// name: FUN_1004637fc
// address: 0x1004637fc
// body: available
// range: 0x1004637fc-0x100463ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004637fc(long param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *unaff_x20;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 local_68;
  
  if (param_1 == 1) {
LAB_100463a70:
    uVar10 = 0;
  }
  else {
    if (param_1 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100463ab4);
      (*pcVar3)();
    }
    lVar1 = *unaff_x20;
    lVar2 = unaff_x20[1];
    if ((char)unaff_x20[2] == '\0') {
      if (lVar2 == 0) {
        uVar8 = (ulong)(lVar1 != 0);
        goto joined_r0x000100463a6c;
      }
      uVar8 = 2;
    }
    else {
      if ((char)unaff_x20[2] == '\x01') {
        uVar8 = lVar2 - lVar1;
        if (SBORROW8(lVar2,lVar1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100463ab8);
          (*pcVar3)();
        }
        if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100463854);
          (*pcVar3)();
        }
      }
      else {
        uVar8 = *(ulong *)(unaff_x20[3] + 0x10);
      }
joined_r0x000100463a6c:
      if (uVar8 == 0) goto LAB_100463a70;
    }
    uVar10 = 0;
    do {
      uVar9 = uVar8 - 1;
      lVar1 = *unaff_x20;
      lVar2 = unaff_x20[1];
      if ((char)unaff_x20[2] == '\0') {
        lVar11 = lVar1;
        if ((uVar8 != 1) && (lVar11 = lVar2, uVar8 != 2)) {
          lVar11 = 0;
        }
        puVar4 = &local_68;
        FUN_1004636ac(puVar4,uVar10,lVar11,param_1);
        if (uVar8 != 2) {
          if (uVar8 == 1) {
            *unaff_x20 = (long)puVar4;
            unaff_x20[1] = lVar2;
            *(undefined1 *)(unaff_x20 + 2) = 0;
            return local_68;
          }
          goto LAB_100463960;
        }
        *unaff_x20 = lVar1;
        unaff_x20[1] = (long)puVar4;
        *(undefined1 *)(unaff_x20 + 2) = 0;
        uVar10 = local_68;
      }
      else {
        lVar11 = unaff_x20[3];
        if ((char)unaff_x20[2] == '\x01') {
          if (SBORROW8(lVar2,lVar1)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100463a9c);
            (*pcVar3)();
          }
          if ((long)uVar8 <= lVar2 - lVar1) {
            uVar8 = lVar1 + uVar9;
            if (SCARRY8(lVar1,uVar9)) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100463aa8);
              (*pcVar3)();
            }
            if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100463aac);
              (*pcVar3)();
            }
            if (*(ulong *)(lVar11 + 0x10) <= uVar8) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x100463ab0);
              (*pcVar3)();
            }
            puVar4 = &local_68;
            FUN_1004636ac(puVar4,uVar10,*(undefined8 *)(lVar11 + uVar8 * 8 + 0x20),param_1);
LAB_10046387c:
            uVar10 = local_68;
            FUN_10045d2bc(uVar9,puVar4);
            goto LAB_100463884;
          }
          puVar4 = &local_68;
          FUN_1004636ac(puVar4,uVar10,0,param_1);
        }
        else {
          if (*(long *)(lVar11 + 0x10) < (long)uVar8) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined8 *)(lVar11 + uVar8 * 8 + 0x18);
          }
          puVar4 = &local_68;
          FUN_1004636ac(puVar4,uVar10,uVar6,param_1);
          if ((long)uVar8 <= *(long *)(lVar11 + 0x10)) goto LAB_10046387c;
        }
LAB_100463960:
        uVar10 = local_68;
        if (puVar4 != (undefined8 *)0x0) {
          FUN_10045cef4(uVar8);
          if ((long)uVar8 <= (long)*(ulong *)(unaff_x20[3] + 0x10)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100463aa0);
            (*pcVar3)();
          }
          lVar1 = ~*(ulong *)(unaff_x20[3] + 0x10) + uVar8;
          if (lVar1 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100463aa4);
            (*pcVar3)();
          }
          FUN_100469e64(lVar1,0);
          uVar7 = unaff_x20[3];
          uVar8 = uVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar5 = uVar7;
          if ((uVar8 & 1) == 0) {
            uVar5 = 0;
            FUN_10046b678(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
          }
          uVar8 = *(ulong *)(uVar5 + 0x10);
          uVar7 = uVar5;
          if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar8) {
            uVar7 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
            FUN_10046b678(uVar7,uVar8 + 1,1,uVar5);
          }
          *(ulong *)(uVar7 + 0x10) = uVar8 + 1;
          *(undefined8 **)(uVar7 + uVar8 * 8 + 0x20) = puVar4;
          unaff_x20[3] = uVar7;
        }
      }
LAB_100463884:
      uVar8 = uVar9;
    } while (uVar9 != 0);
  }
  return uVar10;
}

