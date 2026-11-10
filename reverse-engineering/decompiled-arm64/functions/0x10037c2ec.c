// rea decompile_all
// name: FUN_10037c2ec
// address: 0x10037c2ec
// body: available
// range: 0x10037c2ec-0x10037c523 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10037c2ec(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  undefined *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_150;
  long lStack_148;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  undefined1 local_80;
  undefined *local_70;
  
  lVar9 = *(long *)(param_1 + 0x10);
  local_70 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar9 != 0) {
    FUN_10037a1dc(0,lVar9,0);
    plVar12 = (long *)(param_1 + 0x20);
    do {
      puVar7 = local_70;
      lVar14 = plVar12[1];
      lVar13 = *plVar12;
      lVar16 = plVar12[3];
      lVar15 = plVar12[2];
      lStack_98 = plVar12[9];
      local_a0 = plVar12[8];
      lStack_88 = plVar12[0xb];
      lStack_90 = plVar12[10];
      local_80 = (undefined1)plVar12[0xc];
      lStack_b8 = plVar12[5];
      local_c0 = plVar12[4];
      lStack_a8 = plVar12[7];
      lStack_b0 = plVar12[6];
      local_e0 = lVar13;
      lStack_d8 = lVar14;
      local_d0 = lVar15;
      lStack_c8 = lVar16;
      if (lVar13 == 0) {
        FUN_100341718(&local_e0,FUN_1003415a4,FUN_1003415b4);
        if (DAT_100772c18 != -1) {
          _swift_once(&DAT_100772c18,FUN_100379f58);
        }
        plVar8 = &DAT_1007833f0;
LAB_10037c3d4:
        lStack_148 = plVar8[1];
        local_150 = *plVar8;
        lVar11 = plVar8[2];
        lVar10 = plVar8[3];
        _swift_unknownObjectRetain(local_150);
      }
      else {
        if (lVar13 == 1) {
          FUN_100341718(&local_e0,FUN_1003415a4,FUN_1003415b4);
          if (DAT_100772c20 != -1) {
            _swift_once(&DAT_100772c20,FUN_10037a034);
          }
          plVar8 = &DAT_100783410;
          goto LAB_10037c3d4;
        }
        FUN_100341718(&local_e0,FUN_1003415a4,FUN_1003415b4);
        lVar10 = lVar16;
        lVar11 = lVar15;
        local_150 = lVar13;
        lStack_148 = lVar14;
      }
      FUN_1003415a4(lVar13,lVar13,lVar14,lVar15,lVar16);
      FUN_10033aa7c(&local_c0,FUN_1003415b4);
      FUN_100341718(&local_e0,FUN_1003417b8,FUN_100341668);
      uVar6 = local_80;
      lVar5 = lStack_88;
      lVar4 = lStack_90;
      lVar3 = lStack_98;
      lVar2 = local_a0;
      lVar16 = lStack_a8;
      lVar15 = lStack_b0;
      lVar14 = lStack_b8;
      lVar13 = local_c0;
      uVar1 = *(ulong *)(puVar7 + 0x10);
      local_70 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
        FUN_10037a1dc(1 < *(ulong *)(puVar7 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(local_70 + 0x10) = uVar1 + 1;
      *(long *)(local_70 + uVar1 * 0x68 + 0x28) = lStack_148;
      *(long *)(local_70 + uVar1 * 0x68 + 0x20) = local_150;
      *(long *)(local_70 + uVar1 * 0x68 + 0x30) = lVar11;
      *(long *)(local_70 + uVar1 * 0x68 + 0x38) = lVar10;
      *(long *)(local_70 + uVar1 * 0x68 + 0x48) = lVar14;
      *(long *)(local_70 + uVar1 * 0x68 + 0x40) = lVar13;
      local_70[uVar1 * 0x68 + 0x80] = uVar6;
      *(long *)(local_70 + uVar1 * 0x68 + 0x68) = lVar3;
      *(long *)(local_70 + uVar1 * 0x68 + 0x60) = lVar2;
      *(long *)(local_70 + uVar1 * 0x68 + 0x78) = lVar5;
      *(long *)(local_70 + uVar1 * 0x68 + 0x70) = lVar4;
      *(long *)(local_70 + uVar1 * 0x68 + 0x58) = lVar16;
      *(long *)(local_70 + uVar1 * 0x68 + 0x50) = lVar15;
      plVar12 = plVar12 + 0xd;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  return local_70;
}

