// rea decompile_all
// name: FUN_1004659a4
// address: 0x1004659a4
// body: available
// range: 0x1004659a4-0x100465db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004659a4(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong uVar11;
  long *unaff_x20;
  ulong uVar12;
  undefined *puVar13;
  ulong uVar14;
  ulong local_88;
  ulong uStack_80;
  byte local_78;
  undefined *local_70;
  undefined1 local_68;
  
  puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar7 = *param_3;
  uVar1 = param_3[1];
  bVar3 = (byte)param_3[2];
  puVar13 = (undefined *)param_3[3];
  if (bVar3 == 0) {
    if (uVar7 == 0 && uVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100465d94);
      (*pcVar5)();
    }
  }
  else if ((bVar3 != 1) && (*(long *)(puVar13 + 0x10) == 0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1004659f4);
    (*pcVar5)();
  }
  uVar12 = uVar7;
  FUN_100461618(uVar7,uVar1,bVar3,puVar13,1,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
  if (uVar12 == 0) {
LAB_100465bc4:
    uVar11 = 0;
    uVar8 = 0;
    uVar14 = 0;
  }
  else {
    uVar12 = *param_2;
    uVar2 = param_2[1];
    bVar4 = (byte)param_2[2];
    uVar14 = (ulong)bVar4;
    puVar9 = (undefined *)param_2[3];
    if (bVar4 == 0) {
      uVar11 = uVar12 | uVar2;
joined_r0x000100465b7c:
      if (uVar11 == 0) {
        uStack_80 = 0;
        uVar14 = 0;
        local_88 = 1;
        local_68 = 0;
        local_70 = PTR___swiftEmptyArrayStorage_1007028e8;
        goto LAB_100465bd0;
      }
    }
    else if (bVar4 != 1) {
      uVar11 = *(ulong *)(puVar9 + 0x10);
      goto joined_r0x000100465b7c;
    }
    if ((param_2[4] & 1) != 0) {
LAB_100465a58:
      puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
      lVar6 = *unaff_x20;
      if ((char)unaff_x20[2] == '\0') {
        if (lVar6 == 0 && unaff_x20[1] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100465d98);
          (*pcVar5)();
        }
      }
      else if (((char)unaff_x20[2] != '\x01') && (*(long *)(unaff_x20[3] + 0x10) == 0)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100465a84);
        (*pcVar5)();
      }
      FUN_100461618();
      if (lVar6 == 0) {
        local_70 = puVar10;
        if ((char)unaff_x20[4] == '\x01') {
          if (bVar4 != 0) {
            if (bVar4 == 1) {
              if (SBORROW8(uVar2,uVar12)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100465d9c);
                (*pcVar5)();
              }
              if ((long)(uVar2 - uVar12) < 1) goto LAB_100465c88;
              if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100465da8);
                (*pcVar5)();
              }
              if (*(ulong *)(puVar9 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100465dac);
                (*pcVar5)();
              }
              puVar9 = puVar9 + uVar12 * 8;
            }
            else if (*(long *)(puVar9 + 0x10) == 0) {
              uVar14 = 0;
              local_68 = 0;
              local_88 = 1;
              uStack_80 = 0;
              goto LAB_100465bd0;
            }
            uVar12 = *(ulong *)(puVar9 + 0x20);
          }
          if ((uVar12 & 1) != 0) {
            local_88 = uVar7;
            uStack_80 = uVar1;
            local_78 = bVar3;
            local_70 = puVar13;
            _swift_bridgeObjectRetain();
            uVar7 = 1;
            FUN_10047610c(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,0);
            if ((uVar7 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100465cd4);
              (*pcVar5)();
            }
LAB_100465d7c:
            local_68 = 0;
            uVar14 = (ulong)local_78;
            goto LAB_100465bd0;
          }
        }
LAB_100465c88:
        uVar14 = 0;
        local_68 = 0;
        local_88 = 1;
        uStack_80 = 0;
        goto LAB_100465bd0;
      }
      goto LAB_100465bc4;
    }
    uVar11 = uVar12;
    FUN_100461618(uVar12,uVar2,uVar14,puVar9,1,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
    if (uVar11 == 0) {
      FUN_10046426c(&local_88,param_3);
      uVar14 = (ulong)local_78;
      goto LAB_100465bd0;
    }
    uVar11 = uVar12;
    FUN_100461618(uVar12,uVar2,uVar14,puVar9,0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
    if (uVar11 == 0xffffffffffffffff) goto LAB_100465a58;
    uVar11 = uVar12;
    uVar8 = uVar2;
    puVar10 = puVar9;
    FUN_10046556c();
    if ((char)unaff_x20[4] == '\x01') {
      local_88 = uVar11;
      uStack_80 = uVar8;
      local_70 = puVar10;
      if (bVar4 != 0) {
        if (bVar4 == 1) {
          if (SBORROW8(uVar2,uVar12)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100465da0);
            (*pcVar5)();
          }
          if ((long)(uVar2 - uVar12) < 1) goto LAB_100465bcc;
          if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100465db0);
            (*pcVar5)();
          }
          if (*(ulong *)(puVar9 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100465db4);
            (*pcVar5)();
          }
          puVar9 = puVar9 + uVar12 * 8;
        }
        else {
          local_68 = 0;
          if (*(long *)(puVar9 + 0x10) == 0) goto LAB_100465bd0;
        }
        uVar12 = *(ulong *)(puVar9 + 0x20);
      }
      if ((uVar12 & 1) != 0) {
        if ((uVar14 & 0xff) == 0) {
          if (uVar11 == 0 && uVar8 == 0) {
            uVar14 = 0;
            local_68 = 0;
            local_88 = 0;
            uStack_80 = 0;
            goto LAB_100465bd0;
          }
        }
        else if ((((uint)uVar14 & 0xff) != 1) && (*(long *)(puVar10 + 0x10) == 0)) {
          uVar14 = 2;
          local_68 = 0;
          goto LAB_100465bd0;
        }
        local_88 = uVar7;
        uStack_80 = uVar1;
        local_78 = bVar3;
        local_70 = puVar13;
        _swift_bridgeObjectRetain(puVar13);
        FUN_10047610c(uVar11,uVar8,uVar14,puVar10,0);
        _swift_bridgeObjectRelease(puVar10);
        if ((uVar11 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100465da4);
          (*pcVar5)();
        }
        goto LAB_100465d7c;
      }
    }
  }
LAB_100465bcc:
  local_68 = 0;
  local_88 = uVar11;
  uStack_80 = uVar8;
  local_70 = puVar10;
LAB_100465bd0:
  *param_1 = local_88;
  param_1[1] = uStack_80;
  *(char *)(param_1 + 2) = (char)uVar14;
  param_1[3] = (ulong)local_70;
  *(undefined1 *)(param_1 + 4) = local_68;
  return;
}

