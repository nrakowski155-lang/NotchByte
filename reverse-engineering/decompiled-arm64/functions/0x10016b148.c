// rea decompile_all
// name: FUN_10016b148
// address: 0x10016b148
// body: available
// range: 0x10016b148-0x10016b423 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10016b148(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint6 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  
  uVar9 = *(undefined8 *)(param_1 + 0xf0);
  uVar10 = *(undefined8 *)(param_1 + 0xf8);
  uVar11 = *(undefined8 *)(param_1 + 0x100);
  uVar12 = *(undefined8 *)(param_1 + 0x108);
  uVar13 = *(undefined8 *)(param_1 + 0x110);
  uVar14 = *(undefined8 *)(param_1 + 0x118);
  uVar15 = *(undefined8 *)(param_1 + 0x120);
  uVar16 = *(undefined8 *)(param_1 + 0x128);
  uVar48 = *(undefined8 *)(param_1 + 0x138);
  uVar43 = *(undefined8 *)(param_1 + 0x130);
  uVar17 = *(undefined8 *)(param_1 + 0x140);
  uVar18 = *(undefined8 *)(param_1 + 0x148);
  uVar19 = *(undefined8 *)(param_1 + 0x150);
  uVar20 = *(undefined8 *)(param_1 + 0x158);
  uVar21 = *(undefined8 *)(param_1 + 0x160);
  uVar22 = *(undefined8 *)(param_1 + 0x168);
  uVar23 = *(undefined8 *)(param_1 + 0x170);
  uVar1 = *(undefined8 *)(param_1 + 0x178);
  uVar2 = *(undefined8 *)(param_1 + 0x180);
  uVar8 = *(uint6 *)(param_1 + 0x310);
  uVar41 = *(undefined8 *)(param_1 + 0x188);
  uVar57 = *(undefined8 *)(param_1 + 0x198);
  uVar53 = *(undefined8 *)(param_1 + 400);
  uVar49 = *(undefined8 *)(param_1 + 0x1a8);
  uVar44 = *(undefined8 *)(param_1 + 0x1a0);
  uVar58 = *(undefined8 *)(param_1 + 0x1b8);
  uVar54 = *(undefined8 *)(param_1 + 0x1b0);
  uVar50 = *(undefined8 *)(param_1 + 0x1c8);
  uVar45 = *(undefined8 *)(param_1 + 0x1c0);
  uVar59 = *(undefined8 *)(param_1 + 0x1d8);
  uVar55 = *(undefined8 *)(param_1 + 0x1d0);
  uVar51 = *(undefined8 *)(param_1 + 0x1e8);
  uVar46 = *(undefined8 *)(param_1 + 0x1e0);
  uVar60 = *(undefined8 *)(param_1 + 0x1f8);
  uVar56 = *(undefined8 *)(param_1 + 0x1f0);
  uVar52 = *(undefined8 *)(param_1 + 0x208);
  uVar47 = *(undefined8 *)(param_1 + 0x200);
  uVar39 = *(undefined8 *)(param_1 + 0x210);
  uVar40 = *(undefined8 *)(param_1 + 0x218);
  uVar3 = *(undefined1 *)(param_1 + 0x220);
  uVar37 = *(undefined8 *)(param_1 + 0x228);
  uVar38 = *(undefined8 *)(param_1 + 0x230);
  uVar42 = *(undefined8 *)(param_1 + 0x238);
  uVar24 = *(undefined8 *)(param_1 + 0x2a0);
  uVar4 = *(undefined1 *)(param_1 + 0x2a8);
  uVar25 = *(undefined8 *)(param_1 + 0x2b0);
  uVar26 = *(undefined8 *)(param_1 + 0x2c0);
  uVar27 = *(undefined8 *)(param_1 + 0x2c8);
  uVar5 = *(undefined1 *)(param_1 + 0x2d0);
  uVar28 = *(undefined8 *)(param_1 + 0x2d8);
  uVar29 = *(undefined8 *)(param_1 + 0x2e0);
  uVar30 = *(undefined8 *)(param_1 + 0x2e8);
  uVar31 = *(undefined8 *)(param_1 + 0x2f0);
  uVar32 = *(undefined8 *)(param_1 + 0x2f8);
  uVar33 = *(undefined8 *)(param_1 + 0x300);
  uVar34 = *(undefined8 *)(param_1 + 0x308);
  uVar6 = *(undefined1 *)(param_1 + 0x316);
  uVar35 = *(undefined8 *)(param_1 + 0x360);
  uVar7 = *(undefined1 *)(param_1 + 0x368);
  uVar36 = *(undefined8 *)(param_1 + 0x370);
  FUN_10016b424(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),
                *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                *(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),
                *(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),
                *(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),
                *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),
                *(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),
                *(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xc0),
                *(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),
                *(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0xe0),
                *(undefined1 *)(param_1 + 0xe8));
  FUN_10016b56c(uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar43,uVar48,uVar17,uVar18,
                FUN_1000654b4,FUN_10002e9c0);
  FUN_10016b424(uVar19,uVar20,uVar21,uVar22,uVar23,uVar1,uVar2,uVar41,uVar53,uVar57,uVar44,uVar49,
                uVar54,uVar58,uVar45,uVar50,uVar55,uVar59,uVar46,uVar51,uVar56,uVar60,uVar47,uVar52,
                uVar39,uVar40,uVar3);
  _swift_bridgeObjectRelease(uVar38);
  _swift_release(uVar37);
  _swift_release(uVar42);
  FUN_10000a20c(uVar24,uVar4);
  _swift_release(uVar25);
  FUN_1000654b4(uVar26,uVar27,uVar5);
  FUN_10002e9c0(uVar28,uVar29,uVar30,uVar31,uVar32,uVar33,uVar34,(ulong)uVar8,uVar6);
  FUN_10000a20c(uVar35,uVar7);
  _swift_release(uVar36);
  return param_1;
}

