// rea decompile_all
// name: FUN_100127344
// address: 0x100127344
// body: available
// range: 0x100127344-0x100127947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_100127344(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  UUID UVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar6 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar6 >> 0x11 & 1) == 0) {
    UVar9 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar9.unknown + -8) + 0x10))(param_1,param_2,UVar9.unknown);
    iVar5 = *(int *)(param_3 + 0x18);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x14));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar17;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar5);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar5);
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar17;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
    lVar12 = puVar2[1];
    _swift_retain();
    _swift_retain(uVar17);
    if (lVar12 == 0) {
      uVar17 = *puVar2;
      puVar1[1] = puVar2[1];
      *puVar1 = uVar17;
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
    }
    else {
      *puVar1 = *puVar2;
      puVar1[1] = lVar12;
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      _swift_retain();
      _swift_retain(lVar12);
    }
    iVar5 = *(int *)(param_3 + 0x24);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar17;
    puVar1 = (undefined8 *)((long)param_2 + (long)iVar5);
    uVar17 = *puVar1;
    puVar2 = (undefined8 *)((long)param_1 + (long)iVar5);
    puVar2[1] = puVar1[1];
    *puVar2 = uVar17;
    iVar5 = *(int *)(param_3 + 0x2c);
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
    uVar13 = *(undefined8 *)((long)param_2 + (long)iVar5);
    *(undefined8 *)((long)param_1 + (long)iVar5) = uVar13;
    iVar5 = *(int *)(param_3 + 0x34);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar17;
    puVar1 = (undefined8 *)((long)param_2 + (long)iVar5);
    uVar15 = *puVar1;
    puVar2 = (undefined8 *)((long)param_1 + (long)iVar5);
    puVar2[1] = puVar1[1];
    *puVar2 = uVar15;
    iVar5 = *(int *)(param_3 + 0x3c);
    uVar16 = *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x38));
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x38)) = uVar16;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar5);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar5);
    uVar15 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar15;
    plVar3 = (long *)((long)param_1 + (long)*(int *)(param_3 + 0x40));
    plVar4 = (long *)((long)param_2 + (long)*(int *)(param_3 + 0x40));
    lVar12 = *plVar4;
    _swift_retain();
    _swift_retain(uVar13);
    _swift_retain(uVar17);
    _swift_retain(uVar16);
    _swift_retain(uVar15);
    if (lVar12 == 0) {
      lVar12 = *plVar4;
      plVar3[1] = plVar4[1];
      *plVar3 = lVar12;
    }
    else {
      lVar10 = plVar4[1];
      *plVar3 = lVar12;
      plVar3[1] = lVar10;
      _swift_retain();
    }
    iVar5 = *(int *)(param_3 + 0x48);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x44));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x44));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar17;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar5);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar5);
    uVar15 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar15;
    iVar5 = *(int *)(param_3 + 0x50);
    *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x4c)) =
         *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x4c));
    *(undefined1 *)((long)param_1 + (long)iVar5) = *(undefined1 *)((long)param_2 + (long)iVar5);
    iVar5 = *(int *)(param_3 + 0x58);
    uVar14 = *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x54));
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x54)) = uVar14;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar5);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar5);
    uVar13 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar13;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x5c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x5c));
    uVar17 = *puVar2;
    uVar16 = puVar2[1];
    uVar7 = *(undefined1 *)(puVar2 + 2);
    _swift_retain();
    _swift_retain(uVar15);
    _swift_retain(uVar14);
    _swift_retain(uVar13);
    FUN_1000086e8(uVar17,uVar16,uVar7);
    *puVar1 = uVar17;
    puVar1[1] = uVar16;
    *(undefined1 *)(puVar1 + 2) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x60));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x60));
    uVar17 = *puVar2;
    uVar15 = puVar2[1];
    uVar7 = *(undefined1 *)((long)puVar2 + 0x11);
    uVar8 = *(undefined1 *)(puVar2 + 2);
    FUN_1000baf9c(uVar17,uVar15,uVar8,uVar7);
    *puVar1 = uVar17;
    puVar1[1] = uVar15;
    *(undefined1 *)(puVar1 + 2) = uVar8;
    *(undefined1 *)((long)puVar1 + 0x11) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 100));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 100));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x68));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x68));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x6c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x6c));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x70));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x70));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x74));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x74));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x78));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x78));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x7c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x7c));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x80));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x80));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x84));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x84));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x88));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x88));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x8c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x8c));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x90));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x90));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x94));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x94));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x98));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x98));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x9c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x9c));
    uVar17 = puVar2[1];
    *puVar1 = *puVar2;
    uVar15 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    _swift_retain();
    FUN_10001d688(uVar17,uVar15,uVar7);
    puVar1[1] = uVar17;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0xa0)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0xa0));
  }
  else {
    lVar12 = *param_2;
    *param_1 = lVar12;
    uVar11 = (ulong)uVar6 & 0xff;
    param_1 = (long *)(lVar12 + (uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}

